
/* ==== FUN_00451d4d @ 00451d4d ==== 
 * signature: undefined __register FUN_00451d4d(int param_1, int param_2)
 * body: 00451d4d-00451dea
 */

void FUN_00451d4d(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(int *)(param_1 + 0x248) != 0) {
    iVar2 = 0;
    if ((*(short *)(param_2 + 6) != -1) ||
       (pcVar1 = (code *)&stack0xfffffffc, *(short *)(param_2 + 4) != 0)) {
      pcVar1 = (code *)&stack0xfffffffc;
      if ((*(byte *)(param_2 + 6) & 0x10) != 0) {
        GetSubMenu(*(HMENU *)(param_2 + 8),(uint)*(ushort *)(param_2 + 4));
        pcVar1 = pcStack_18;
      }
      pcStack_18 = pcVar1;
      iVar2 = FUN_00449a7c(*(int *)(param_1 + 0x248));
      pcVar1 = pcStack_18;
    }
    pcStack_18 = pcVar1;
    if (iVar2 == 0) {
      FUN_00456bc4(DAT_00484be0,(uint *)0x0);
    }
    else {
      FUN_00433da4(*(undefined4 **)(iVar2 + 0x58),(int *)&local_8);
      FUN_00456bc4(DAT_00484be0,local_8);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00451df2;
  pcStack_1c = (code *)0x451dea;
  FUN_004041c8((int *)&local_8);
  return;
}


