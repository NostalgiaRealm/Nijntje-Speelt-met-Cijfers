
/* ==== FUN_004342ec @ 004342ec ==== 
 * signature: undefined2 __register FUN_004342ec(int param_1, char param_2)
 * body: 004342ec-00434303
 */

undefined2 FUN_004342ec(int param_1,char param_2)

{
  undefined2 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = 0xfff3;
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x38) + 0x7a);
  }
  return uVar1;
}


