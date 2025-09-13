from pptx import Presentation
from pptx.util import Pt

# Create a new PowerPoint presentation
prs = Presentation()

# Slide 1: Title Slide
slide = prs.slides.add_slide(prs.slide_layouts[1])
slide.shapes.title.text = "Visible Surfaces – Introduction"
slide.placeholders[1].text = "Computer Graphics – Chapter 4\nPresented by: [Your Name]"

# Slide 2: Introductory Speech
slide = prs.slides.add_slide(prs.slide_layouts[1])
slide.shapes.title.text = "Introductory Speech"
speech_text = (
    "Good [morning/afternoon], everyone! Today, I’ll be talking about a crucial problem in computer graphics "
    "called the Visible Surface Problem.\n\n"
    "Imagine you are watching a play on a theater stage. You only see the actors in front, while the ones behind "
    "are hidden from your view. Similarly, when a computer generates a 3D image, it must figure out which parts "
    "of an object should be visible to you and which parts are hidden. This is what visible surface algorithms do — "
    "they help the computer ‘see’ like our eyes do, showing only what should be visible.\n\n"
    "This might sound simple, but it's actually a tough challenge. Early methods called hidden line or surface algorithms "
    "tried to solve this, but with today's need for real-time graphics, we use faster and smarter techniques.\n\n"
    "In this presentation, I’ll cover how these algorithms work, why sorting and visibility matter, and how these are "
    "used in fields like video games, simulations, and engineering.\n\n"
    "Let’s dive in!"
)
text_frame = slide.placeholders[1].text_frame
text_frame.clear()
p = text_frame.paragraphs[0]
run = p.add_run()
run.text = speech_text
run.font.size = Pt(16)

# Add more slides (example)
slides_content = [
    ("Basic Definitions", "Visible Surface: Seen from a viewpoint\nHidden Surface: Blocked from view\nWireframe Model: Line-based 3D drawing\nZ-Buffer: Stores depth info\nCoherence: Local scene similarity"),
    ("What is the Visible Surface Problem?", "- Decides visible parts of 3D objects\n- Needed for realistic rendering\n- Also called hidden surface removal"),
    # Add more slides here as needed...
]

for title, content in slides_content:
    slide = prs.slides.add_slide(prs.slide_layouts[1])
    slide.shapes.title.text = title
    slide.placeholders[1].text = content

# Save the PowerPoint file
prs.save("Visible_Surfaces_Introduction_With_Speech.pptx")
