document.addEventListener("DOMContentLoaded", () => {
  const logForm = document.getElementById('logForm');
  const inputStr = document.getElementById('inputStr');
  const resultBox = document.getElementById('result');

  logForm.addEventListener('submit', async (e) => {
    e.preventDefault();

    try {
      const result = await basicMessage(inputStr.value);
      resultBox.innerText = result;
    } catch (err) {
      resultBox.value = "Error: " + err;
    }
  });
});