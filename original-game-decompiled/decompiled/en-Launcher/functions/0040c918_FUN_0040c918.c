
/* ==== FUN_0040c918 @ 0040c918 ==== 
 * signature: undefined __register FUN_0040c918(int param_1)
 * body: 0040c918-0040c9d0;0040c9d8-0040c9ed
 */

void FUN_0040c918(int param_1)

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
  uint local_1c;
  LPVOID local_18;
  LPVOID local_14;
  DWORD local_10;
  undefined *local_c;
  undefined4 local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = 0xffffffff;
  FUN_00404260((int *)&local_c,param_1);
  thunk_FUN_00404694((int *)&local_c);
  lpdwHandle = &local_10;
  pCVar1 = FUN_00404688(local_c);
  uStack_38 = 0x40c95f;
  dwLen = GetFileVersionInfoSizeA(pCVar1,lpdwHandle);
  if (dwLen != 0) {
    lpData = (LPVOID)FUN_004026dc(dwLen);
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    local_14 = lpData;
    pCVar1 = FUN_00404688(local_c);
    BVar2 = GetFileVersionInfoA(pCVar1,local_10,dwLen,lpData);
    if (BVar2 != 0) {
      BVar2 = VerQueryValueA(local_14,(LPCSTR)FUN_0040ca00,&local_18,&local_1c);
      if (BVar2 != 0) {
        local_8 = *(undefined4 *)((int)local_18 + 8);
      }
    }
    *in_FS_OFFSET = uStack_38;
    FUN_004026fc((int)local_14);
    return;
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040c9f5;
  pcStack_28 = (code *)0x40c9ed;
  FUN_004041c8((int *)&local_c);
  return;
}


