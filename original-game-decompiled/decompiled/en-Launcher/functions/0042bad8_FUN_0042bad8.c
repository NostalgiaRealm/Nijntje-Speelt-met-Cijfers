
/* ==== FUN_0042bad8 @ 0042bad8 ==== 
 * signature: undefined __register FUN_0042bad8(uint * param_1, byte param_2, ushort param_3, undefined4 * param_4, int param_5, int param_6, undefined4 param_7)
 * body: 0042bad8-0042bb76
 */

void FUN_0042bad8(uint *param_1,byte param_2,ushort param_3,undefined4 *param_4,int param_5,
                 int param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x42baf9;
  piVar1 = (int *)FUN_0042b4f0(param_1,param_2,param_3);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004365a8((int)piVar1,param_7);
  FUN_0040421c(piVar1 + 0x8f,param_4);
  if (-1 < param_6) {
    FUN_004363b0(piVar1,param_6);
  }
  if (-1 < param_5) {
    FUN_004363d4(piVar1,param_5);
  }
  if ((param_5 < 0) && (param_6 < 0)) {
    FUN_004507ec((int)piVar1,'\x04');
  }
  (**(code **)(*piVar1 + 0xec))();
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042bb7e;
  pcStack_20 = (code *)0x42bb76;
  FUN_00403478(piVar1);
  return;
}


