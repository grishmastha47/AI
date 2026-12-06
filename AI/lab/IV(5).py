import nltk
from nltk.tokenize import sent_tokenize, word_tokenize
from nltk.corpus import stopwords
from nltk.stem import PorterStemmer

# 1. Download necessary NLTK data packages
print("--- Downloading NLTK Resources ---")
nltk.download('punkt')
nltk.download('punkt_tab')
nltk.download('stopwords')
nltk.download('averaged_perceptron_tagger_eng')

# Sample paragraph for demonstration
text = "The digital era transforms how we communicate. Artificial Intelligence is growing rapidly! Engineers are developing smarter machines every single day."

print(f"\n--- Original Text ---\n{text}\n")

# 2. Sentence Tokenization
# Breaks down a larger paragraph into individual sentences
sentences = sent_tokenize(text)
print("--- Sentence Tokenization ---")
print(sentences)
print()

# 3. Word Tokenization
# Breaks down a specific sentence into individual words/tokens
sample_sentence = sentences[1]  # "Artificial Intelligence is growing rapidly!"
words = word_tokenize(sample_sentence)
print(f"--- Word Tokenization (on sentence: '{sample_sentence}') ---")
print(words)
print()

# 4. Stop Words Filtering
# Removes common words (e.g., 'is', 'the') that carry less unique meaning
stop_words = set(stopwords.words('english'))
filtered_words = [word for word in words if word.lower() not in stop_words]
print("--- Stop Words Filtering ---")
print(f"Original Words: {words}")
print(f"Filtered Words: {filtered_words}")
print()

# 5. Word Stemming
# Trims suffixes to reduce words to their base or root form
stemmer = PorterStemmer()
stemmed_words = [stemmer.stem(word) for word in filtered_words]
print("--- Word Stemming ---")
print(f"Before Stemming: {filtered_words}")
print(f"After Stemming:  {stemmed_words}")
print()

# 6. Part-of-Speech (POS) Tagging
# Labels each word in a sequence with its grammatical category (noun, verb, etc.)
pos_tags = nltk.pos_tag(words)
print("--- Part-of-Speech (POS) Tagging ---")
print(pos_tags)

print("\nLAB NO:IV(5)\tNAME:Grishma Shrestha\tROLL NO:14")