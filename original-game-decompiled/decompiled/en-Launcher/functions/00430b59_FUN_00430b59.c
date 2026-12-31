
/* ==== FUN_00430b59 @ 00430b59 ==== 
 * signature: undefined __register FUN_00430b59(int * param_1, int param_2)
 * body: 00430b59-00430b85
 */

void FUN_00430b59(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0042e6a0();
  uVar2 = FUN_0042e780(iVar1);
  if ((char)uVar2 != '\0') {
    *(undefined4 *)(param_2 + 0xc) = 1;
    return;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


