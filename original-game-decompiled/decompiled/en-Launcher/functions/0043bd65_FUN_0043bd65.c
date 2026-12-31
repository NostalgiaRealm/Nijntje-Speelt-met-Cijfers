
/* ==== FUN_0043bd65 @ 0043bd65 ==== 
 * signature: undefined __register FUN_0043bd65(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043bd65-0043bdb7
 */

void FUN_0043bd65(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004165cc((short)param_3,(undefined2)param_4);
  iVar2 = FUN_00437dd8(param_1,0xb038,param_2,uVar1);
  if ((-1 < iVar2) && (*(short *)(param_1 + 0x1b2) != 0)) {
    (**(code **)(param_1 + 0x1b0))(*(undefined4 *)(param_1 + 0x1b4),param_1,param_2,param_4,param_3)
    ;
  }
  return;
}


