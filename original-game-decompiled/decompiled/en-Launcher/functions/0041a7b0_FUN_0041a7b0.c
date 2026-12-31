
/* ==== FUN_0041a7b0 @ 0041a7b0 ==== 
 * signature: undefined __register FUN_0041a7b0(int param_1)
 * body: 0041a7b0-0041a826;0041a82e-0041a833
 */

void FUN_0041a7b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_00484868 != 0) {
    puStack_18 = (undefined1 *)0x41a7cd;
    piVar1 = (int *)FUN_00417d7c(DAT_00484868);
    pcStack_1c = thunk_FUN_00403bcc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_00417a10(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_00417900(piVar1,iVar3);
          FUN_00403478(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x41a82e;
    pcStack_1c = (code *)0x41a826;
    FUN_00417de0(DAT_00484868);
    return;
  }
  return;
}


