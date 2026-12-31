
/* ==== FUN_0043be2b @ 0043be2b ==== 
 * signature: undefined1 __register FUN_0043be2b(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043be2b-0043be2b
 */

undefined1 FUN_0043be2b(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cStack_10;
  undefined3 uStack_f;
  
  _cStack_10 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x1f2) != 0) {
    (**(code **)(param_1 + 0x1f0))
              (*(undefined4 *)(param_1 + 500),param_1,param_3,&cStack_10,param_2);
  }
  if ((cStack_10 != '\0') && (iVar1 = FUN_00437dd8(param_1,0xb039,param_2,param_3), iVar1 == 0)) {
    return 1;
  }
  return 0;
}


