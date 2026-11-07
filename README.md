# 📓 Dev Diary

### 10/30/2026
### Hey there!<br>I am Ahmed Walid, team lead & one of the Machine's developers & this is my dev diary. Here I put notes & organized history for patches regarding the parts I work on.

## 🗃️ Log

### Memory
* **Changing datatypes to short to catch limit exceeding from 0 to 255 & adding alerts | v1.0.2 | 11/3/2026>**

* **Fixing the std::byte conflict | v1.0.1 | 11/3/2026>**

* **Building the Memory | v1.0.0 | 10/30/2026**
> Note: Don't forget to put the alert of address/value out of bounds either in the memory or another part in the program

**<br><br>**

### Instruction Parent Class
* **Setting the attribute access modifier to protected to be accessible by children | v1.0.1 | 11/3/2026**

* **Building the Instruction Parent Class | v1.0.0 | 11/3/2026**
  **<br><br>**

### DataTransfer Instruction
* **Fixed the out_of_range condition for registers to 0 <= R <= 15 | v1.0.1 | 11/7/2026**

* **Starting the DataTransfer Class as a child of Instruction Class | v1.0.0 | 11/3/2026**
  **<br><br>**

### CPU
* **Adding CPU::Decode( ) functionality for opcodes 1 → 6 | v1.0.2 | 11/7/2026**

* **Adding PC, IR, alu attributes & initializing the Registers with 0 | v1.0.1 | 11/7/2026**

* **Adding setHalted( ) method & isHalted attribute | v1.0.0 | 11/3/2026**
  **<br><br>**

### ALU
* **Adding addfloat( ) method | v1.0.0 | 11/6/2026**