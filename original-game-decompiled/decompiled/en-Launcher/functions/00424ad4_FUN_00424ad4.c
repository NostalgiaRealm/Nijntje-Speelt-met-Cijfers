
/* ==== FUN_00424ad4 @ 00424ad4 ==== 
 * signature: undefined __register FUN_00424ad4(int param_1)
 * body: 00424ad4-00424b43;00424b4b-00424b4f
 */

void FUN_00424ad4(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_1 != 0) {
    puStack_14 = (undefined1 *)0x424aed;
    puVar1 = (undefined4 *)FUN_00417d7c(DAT_00482760);
    pcStack_18 = thunk_FUN_00403bcc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    iVar3 = puVar1[2] + -1;
    puStack_14 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_00417a10(puVar1,iVar3);
        if ((piVar2[0x16] != 0) && (*(int *)(*(int *)(piVar2[0x16] + 0x28) + 8) == param_1)) {
          FUN_00424bb8(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x424b4b;
    pcStack_18 = (code *)0x424b43;
    FUN_00417de0(DAT_00482760);
    return;
  }
  return;
}


