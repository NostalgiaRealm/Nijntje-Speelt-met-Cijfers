
/* ==== FUN_00417401 @ 00417401 ==== 
 * signature: undefined __register FUN_00417401(int param_1)
 * body: 00417401-00417403
 */

void FUN_00417401(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x41741c;
  puVar1 = (undefined4 *)FUN_00417d7c(DAT_0048485c);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar3 = puVar1[2] + -1;
  pcStack_18 = (code *)&stack0xfffffffc;
  if (-1 < iVar3) {
    do {
      iVar2 = FUN_00417a10(puVar1,iVar3);
      if (param_1 == *(int *)(iVar2 + 4)) {
        FUN_00403cb0();
        FUN_00417475();
        return;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00417475;
  pcStack_1c = (code *)0x41746d;
  FUN_00417de0(DAT_0048485c);
  return;
}


