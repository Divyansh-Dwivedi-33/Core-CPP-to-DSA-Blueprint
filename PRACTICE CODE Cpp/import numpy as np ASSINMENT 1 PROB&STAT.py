import numpy as np
population = 100_000
positive = 0.001 
true_positive = 0.99
false_positive = 0.05
r = np.random.default_rng(seed=42)

has_disease = r.random(population) < positive

test_positive = np.zeros(population, dtype=bool)

test_positive[has_disease] = r.random(has_disease.sum()) < true_positive

no_disease_idx = np.where(~has_disease)[0]
test_positive[no_disease_idx] = r.random(len(no_disease_idx)) < false_positive

num_with_disease = has_disease.sum()
num_tested_positive = test_positive.sum()
num_true_positives = (has_disease & test_positive).sum()
num_false_positives = ((~has_disease) & test_positive).sum()

estimated_p_d_given_pos = num_true_positives / num_tested_positive

p_d = positive
p_not_d = 1 - positive
p_t_given_d = true_positive
p_t_given_not_d = false_positive
print("NAME: DIVYANSH DWIVEDI")
print("ENROLLMENT NUMBER: S24CSEU0854")

print(f"Number of people with disease= {num_with_disease}")
print(f"Number of people tested positive= {num_tested_positive}")
print(f"Number of true positives={num_true_positives}")
print(f"Estimated P(Disease | Positive Test)= {estimated_p_d_given_pos:.6f}")