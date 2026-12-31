
/* ==== FUN_00417404 @ 00417404 ==== 
 * signature: undefined4 __register FUN_00417404(int param_1)
 * body: 00417404-0041746d
 */

undefined4 FUN_00417404(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x41741c;
  puVar1 = (undefined4 *)FUN_00417d7c(DAT_0048485c);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar4 = puVar1[2] + -1;
  pcStack_18 = (code *)&stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      iVar2 = FUN_00417a10(puVar1,iVar4);
      if (param_1 == *(int *)(iVar2 + 4)) {
        FUN_00403cb0();
        uVar3 = FUN_00417475();
        return uVar3;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00417475;
  pcStack_1c = (code *)0x41746d;
  uVar3 = FUN_00417de0(DAT_0048485c);
  return uVar3;
}


