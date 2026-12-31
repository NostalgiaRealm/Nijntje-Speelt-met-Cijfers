
/* ==== FUN_0041e568 @ 0041e568 ==== 
 * signature: undefined __register FUN_0041e568(void)
 * body: 0041e568-0041e5bc
 */

void FUN_0041e568(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x41e578;
  puVar1 = (undefined4 *)FUN_00417d7c(DAT_0048485c);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = puVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcStack_14 = (code *)&stack0xfffffffc;
    do {
      piVar2 = (int *)FUN_00417a10(puVar1,iVar4);
      FUN_00403478(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041e5c4;
  pcStack_18 = (code *)0x41e5bc;
  FUN_00417de0(DAT_0048485c);
  return;
}


