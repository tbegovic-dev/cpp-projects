text = """
Sbwkrq lv d kljk-ohyho, jhqudo-sxosrvh surjudpplqj odqjxdjh ghvljqhg wr hpskdvlch frgh uhdgdelolwb 
dqg vlpsolflwb. fzhdwhg eb jxlgr ydq urvvxp dqg uhohdvhg lq 1991, lw lv iuhh, rshq-vrxufh, dqg pdqdjhg 
eb wkh Sbwkrq vriwzduh irxqgdwlrq
"""
upper_char_store = [
    'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 
    'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 
    'U', 'V', 'W', 'X', 'Y', 'Z'
]

lower_char_store = [
    'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 
    'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 
    'u', 'v', 'w', 'x', 'y', 'z'
]
# preserving original
original_lower_char_store = lower_char_store.copy()
original_upper_char_store = upper_char_store.copy()
print()
print("Cypher text and original lowecase and highercase")
print(text)
print(original_upper_char_store)
print(original_lower_char_store)
freq_store = [
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
    0, 0, 0, 0, 0, 0
]

for char in text:
    if char in upper_char_store:
        freq_store[upper_char_store.index(char)] += 1
    elif char in lower_char_store:
        freq_store[lower_char_store.index(char)] += 1
print()
print("# Frequency store processed and original lists")
print(freq_store)
print(lower_char_store)
print(upper_char_store)

for x in range(len(freq_store)):
    for y in range(x+1,len(freq_store)):
        if freq_store[y] > freq_store[x]:
            hold = freq_store[x]
            freq_store[x] = freq_store[y]
            freq_store[y] = hold
            hold = upper_char_store[x]
            upper_char_store[x] = upper_char_store[y]
            upper_char_store[y] = hold
            hold = lower_char_store[x]
            lower_char_store[x] = lower_char_store[y]
            lower_char_store[y] = hold
print()
print("# All lists sorted")
print(freq_store)
print(lower_char_store)
print(upper_char_store)

# figure out the key
key = upper_char_store.index('A')

# Process/shift the text
decrypted_text = []
for i in range(len(text)):
    decrypted_text.append() # append the shifted letter


# User input
print(f"with key :: {key}")
print("text ==", decrypted_text)
print("Is this text correctly decrypted")
input("y/n :: ")



