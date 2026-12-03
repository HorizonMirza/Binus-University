const tabs = document.querySelectorAll(".laporan-tabs .tab");

tabs.forEach((tab) => {
  tab.addEventListener("click", () => {
    tabs.forEach((item) => item.classList.remove("active"));
    tab.classList.add("active");
  });
});

const mobileButtons = document.querySelectorAll(".mobile-nav button");

mobileButtons.forEach((button) => {
  button.addEventListener("click", () => {
    mobileButtons.forEach((item) => item.classList.remove("active"));
    button.classList.add("active");
  });
});
