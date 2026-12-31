
/* ==== FUN_004342ea @ 004342ea ==== 
 * signature: undefined2 __register FUN_004342ea(int param_1, char param_2)
 * body: 004342ea-004342eb
 */

undefined2 FUN_004342ea(int param_1,char param_2)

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


