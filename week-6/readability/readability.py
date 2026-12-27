text = input("Text: ")

letters = 0
sentences = 0
words = 0

for i in range(len(text)):
    if (text[i].isalpha()):
        letters += 1
    elif (text[i] == "." or text[i] == "!" or text[i] == "?"):
        sentences += 1
    elif (text[i] == ' '):
        words += 1
words += 1

L = (letters/words)*100
S = (sentences/words)*100

index = round(0.0588 * L - 0.296 * S - 15.8)

if (index > 16):
    print("Grade 16+")
elif (index < 1):
    print("Before Grade 1")
else:
    print("Grade ", index)
