#include "FEHLCD.h"
#include "FEHUtility.h"

void MainMenu();
void PlayGame();
void Instructions();
void Statistics();
void Credits();

int main() {
 
    float x, y;
    int clicked = 0;

    while(clicked == 0) 
    {
        MainMenu();

        //wait for a touch
        while (LCD.Touch(&x,&y) == 0) {} //do nothing

        //determine which button was pressed
        if (x >= 40 && x <= 280) {
            if (y >= 40 && y <= 70) {
                clicked = 1;
                PlayGame();
                Sleep(0.2);
            } else if (y >= 90 && y <= 120) {
                clicked = 1;
                Instructions();
                Sleep(0.2);
            } else if (y >= 140 && y <= 170) {
                clicked = 1;
                Statistics();
                Sleep(0.2);
            } else if (y >= 190 && y <= 220) {
                clicked = 1;
                Credits();
                Sleep(0.2);
            }
        }
       
    while (clicked == 1) 
    {
        //wait for a touch
        while (LCD.Touch(&x,&y) == 0) {} //do nothing

        //check for back button press
        if (x >= 5 && x <= 30 && y >= 5 && y <= 30) {
            clicked = 0;
        }
    }
    }
    

    while (1) {
        LCD.Update();
        // Never end
    }
    return 0;
}

void MainMenu() 
{
    //set background
    LCD.SetBackgroundColor(GRAY);
    LCD.Clear();

    //rectangles
    LCD.SetFontColor(RED);
    LCD.FillRectangle(40, 40, 240, 30);
    LCD.FillRectangle(40, 90, 240, 30);
    LCD.FillRectangle(40, 140, 240, 30);
    LCD.FillRectangle(40, 190, 240, 30);

    //rectangle outlines
    LCD.SetFontColor(BLACK);
    LCD.DrawRectangle(40, 40, 240, 30);
    LCD.DrawRectangle(40, 90, 240, 30);
    LCD.DrawRectangle(40, 140, 240, 30);
    LCD.DrawRectangle(40, 190, 240, 30);

    //text
    LCD.SetFontColor(WHITE);
    LCD.SetFontScale(1.0);
    LCD.WriteAt("Play Game", 100, 45);
    LCD.WriteAt("Instructions", 95, 95);
    LCD.WriteAt("Statistics", 100, 145);
    LCD.WriteAt("Credits", 110, 195);
    LCD.SetFontColor(BLACK);
    LCD.WriteAt("Baking Brutus", 75, 10);

    LCD.Update(); 
}

void PlayGame() 
{
    LCD.SetBackgroundColor(GRAY);
    LCD.Clear();
    LCD.SetFontColor(BLACK);
    LCD.WriteAt("future game :)", 80, 100);

    //back button
    LCD.SetFontColor(RED);
    LCD.FillRectangle(5,5,25,25);
    LCD.SetFontColor(BLACK);
    LCD.DrawRectangle(5,5,25,25);
    LCD.SetFontColor(WHITE);
    LCD.SetFontScale(0.5);
    LCD.WriteAt("<-", 10,10);
    LCD.Update();
}

void Instructions() 
{
    LCD.SetBackgroundColor(GRAY);
    LCD.Clear();
    
    //back button
    LCD.SetFontColor(RED);
    LCD.FillRectangle(5,5,25,25);
    LCD.SetFontColor(BLACK);
    LCD.DrawRectangle(5,5,25,25);
    LCD.SetFontColor(WHITE);
    LCD.SetFontScale(0.5);
    LCD.WriteAt("<-", 10,10);

    LCD.Update();

    //instructions text
    LCD.SetFontColor(BLACK);
    LCD.SetFontScale(0.5);
    LCD.WriteAt("Welcome to Baking Brutus!", 80, 50);
    LCD.WriteAt("1. Choose a recipe from the menu.", 50, 80);
    LCD.WriteAt("2. Follow the step-by-step instructions", 50, 110);
    LCD.WriteAt("   to bake your delicious treat.", 50, 130);
    LCD.WriteAt("3. Enjoy your baked goods!", 50, 160);
    LCD.Update();
}

void Statistics() 
{
    LCD.SetBackgroundColor(GRAY);
    LCD.Clear();

    //back button
    LCD.SetFontColor(RED);
    LCD.FillRectangle(5,5,25,25);
    LCD.SetFontColor(BLACK);
    LCD.DrawRectangle(5,5,25,25);
    LCD.SetFontColor(WHITE);
    LCD.SetFontScale(0.5);
    LCD.WriteAt("<-", 10,10);
    LCD.Update();

    //statistics text
    LCD.SetFontColor(BLACK);
    LCD.SetFontScale(0.5);
    LCD.WriteAt("Baking Statistics:", 100, 50);
    LCD.WriteAt("Total Recipes Completed: ", 50, 80);
    LCD.WriteAt("Average Baking Time: ", 50, 110);
    LCD.Update();
}

void Credits() 
{
    LCD.SetBackgroundColor(GRAY);
    LCD.Clear();

    //back button
    LCD.SetFontColor(RED);
    LCD.FillRectangle(5,5,25,25);
    LCD.SetFontColor(BLACK);
    LCD.DrawRectangle(5,5,25,25);
    LCD.SetFontColor(WHITE);
    LCD.SetFontScale(0.5);
    LCD.WriteAt("<-", 10,10);
    LCD.Update();

    //credits text
    LCD.SetFontColor(BLACK);
    LCD.SetFontScale(1.0);
    LCD.WriteAt("Developed by:", 40, 50);
    LCD.WriteAt("Anna Allen &", 50, 80);
    LCD.WriteAt("Claire McFarland", 50, 110);
    LCD.Update();
}

