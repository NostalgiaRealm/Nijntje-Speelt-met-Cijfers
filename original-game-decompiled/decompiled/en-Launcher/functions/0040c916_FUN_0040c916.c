
/* ==== FUN_0040c916 @ 0040c916 ==== 
 * signature: undefined __register FUN_0040c916(int param_1)
 * body: 0040c916-0040c917
 */

void FUN_0040c916(int param_1)

{
  LPCSTR pCVar1;
  DWORD dwLen;
  LPVOID lpData;
  BOOL BVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  DWORD *lpdwHandle;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  uint uStack_1c;
  LPVOID pvStack_18;
  LPVOID pvStack_14;
  DWORD DStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uStack_8 = 0xffffffff;
  FUN_00404260((int *)&puStack_c,param_1);
  thunk_FUN_00404694((int *)&puStack_c);
  lpdwHandle = &DStack_10;
  pCVar1 = FUN_00404688(puStack_c);
  uStack_38 = 0x40c95f;
  dwLen = GetFileVersionInfoSizeA(pCVar1,lpdwHandle);
  if (dwLen != 0) {
    lpData = (LPVOID)FUN_004026dc(dwLen);
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    pvStack_14 = lpData;
    pCVar1 = FUN_00404688(puStack_c);
    BVar2 = GetFileVersionInfoA(pCVar1,DStack_10,dwLen,lpData);
    if (BVar2 != 0) {
      BVar2 = VerQueryValueA(pvStack_14,(LPCSTR)FUN_0040ca00,&pvStack_18,&uStack_1c);
      if (BVar2 != 0) {
        uStack_8 = *(undefined4 *)((int)pvStack_18 + 8);
      }
    }
    *in_FS_OFFSET = uStack_38;
    FUN_004026fc((int)pvStack_14);
    return;
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040c9f5;
  pcStack_28 = (code *)0x40c9ed;
  FUN_004041c8((int *)&puStack_c);
  return;
}


