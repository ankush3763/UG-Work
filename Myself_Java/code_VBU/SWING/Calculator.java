package SWING;
import java.awt.*;
import java.awt.event.*;

public class Calculator extends Frame implements ActionListener {

  private Label label;
  private TextField textField;
  private Button buttonAdd, buttonSubtract, buttonMultiply, buttonDivide, buttonClear;

  public Calculator() {
    setTitle("Calculator");
    setSize(300, 200);
    setLayout(new FlowLayout());

    label = new Label("");
    add(label);

    textField = new TextField();
    textField.setColumns(10);
    add(textField);

    buttonAdd = new Button("+");
    buttonAdd.addActionListener(this);
    add(buttonAdd);

    buttonSubtract = new Button("-");
    buttonSubtract.addActionListener(this);
    add(buttonSubtract);

    buttonMultiply = new Button("*");
    buttonMultiply.addActionListener(this);
    add(buttonMultiply);

    buttonDivide = new Button("/");
    buttonDivide.addActionListener(this);
    add(buttonDivide);

    buttonClear = new Button("Clear");
    buttonClear.addActionListener(this);
    add(buttonClear);

    setVisible(true);
  }

  public void actionPerformed(ActionEvent e) {
    String operation = e.getActionCommand();
    double number1 = Double.parseDouble(textField.getText());

    if (operation.equals("+")) {
      double number2 = Double.parseDouble(textField.getText());
      double result = number1 + number2;
      textField.setText(String.valueOf(result));
    } else if (operation.equals("-")) {
      double number2 = Double.parseDouble(textField.getText());
      double result = number1 - number2;
      textField.setText(String.valueOf(result));
    } else if (operation.equals("*")) {
      double number2 = Double.parseDouble(textField.getText());
      double result = number1 * number2;
      textField.setText(String.valueOf(result));
    } else if (operation.equals("/")) {
      double number2 = Double.parseDouble(textField.getText());
      double result = number1 / number2;
      textField.setText(String.valueOf(result));
    } else if (operation.equals("Clear")) {
      textField.setText("");
    }
  }

  public static void main(String[] args) {
    Calculator calculator = new Calculator();
  }
}
