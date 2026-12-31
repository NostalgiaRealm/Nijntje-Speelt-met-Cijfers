
/* ==== FUN_00436c30 @ 00436c30 ==== 
 * signature: undefined __register FUN_00436c30(int param_1, int * param_2)
 * body: 00436c30-00436c5e
 */

void FUN_00436c30(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00436ba4(param_1);
  FUN_004042b8(param_2,(undefined4 *)0x0,uVar1);
  if (uVar1 != 0) {
    FUN_00436bb4(param_1,*param_2,uVar1 + 1);
  }
  return;
}


