
/* ==== FUN_0043e454 @ 0043e454 ==== 
 * signature: undefined __register FUN_0043e454(int * param_1, short param_2)
 * body: 0043e454-0043e4b6
 */

void FUN_0043e454(int *param_1,short param_2)

{
  int *piVar1;
  undefined2 uVar3;
  uint uVar2;
  undefined2 extraout_var;
  undefined4 uVar4;
  
  piVar1 = FUN_0044d56c(param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  uVar3 = (undefined2)((uint)piVar1 >> 0x10);
  if (param_2 != 9) {
    if (param_2 == 0x12) {
      uVar4 = 0;
      uVar2 = FUN_00406f7c(CONCAT22(uVar3,2),CONCAT22(extraout_var,2));
      FUN_00437dd8((int)piVar1,0x127,uVar2,uVar4);
      return;
    }
    if (3 < (ushort)(param_2 - 0x25U)) {
      return;
    }
  }
  uVar4 = 0;
  uVar2 = FUN_00406f7c(CONCAT22(uVar3,2),CONCAT22(extraout_var,1));
  FUN_00437dd8((int)piVar1,0x127,uVar2,uVar4);
  return;
}


