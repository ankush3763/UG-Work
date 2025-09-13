import os

def get_wifi_profile_names():
    """Retrieves a list of Wi-Fi profile names on the system (if available).

    This function assumes the `netsh` command-line tool exists and provides
    basic functionality for Windows systems. It avoids disclosing sensitive
    information like Wi-Fi passwords.

    Returns:
        A list of Wi-Fi profile names (if available) or an empty list if
        the command fails or no profiles are found.
    """
    try:
        output = os.popen("netsh wlan show profiles").read().split('\n')
        profiles = [line.split(':')[1].strip() for line in output if 'All User Profile' in line]
        return profiles
    except Exception as e:
        print(f"Error retrieving Wi-Fi profiles: {e}")
        return []

def main():
    """Retrieves and displays Wi-Fi profile names in a formatted manner.

    This function avoids accessing sensitive information like Wi-Fi keys.
    """
    profiles = get_wifi_profile_names()
    if profiles:
        print("{:<30}|".format("Profile Name"))
        for profile in profiles:
            print("{:<30}|".format(profile))
    else:
        print("No Wi-Fi profiles found.")

if __name__ == "__main__":
    main()
