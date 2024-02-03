// Complete the method/function so that it converts dash/underscore delimited words into camel casing. The first word within the output should be capitalized only if the original word was capitalized (known as Upper Camel Case, also often referred to as Pascal case). The next words should be always capitalized.

// Examples
// "the-stealth-warrior" gets converted to "theStealthWarrior"

// "The_Stealth_Warrior" gets converted to "TheStealthWarrior"

// "The_Stealth-Warrior" gets converted to "TheStealthWarrior"

using System;

public class Kata{
  
  public static string ToCamelCase(string str){
    
    string[] separated = str.Split(new Char[] {'-', '_'});
    
    for (int i=0; i < separated.Length; i++) {
      if (i==0){
        str = separated[i];  
      }
      else {
        str += Char.ToUpper(separated[i][0]) + separated[i].Substring(1);
      }
    }
      
    return str;
  }
}