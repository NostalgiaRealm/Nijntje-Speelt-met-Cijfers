
/* ==== FUN_0041d3d4 @ 0041d3d4 ==== 
 * signature: undefined __register FUN_0041d3d4(DWORD param_1)
 * body: 0041d3d4-0041d4dd
 */

void FUN_0041d3d4(DWORD param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_44;
  undefined4 uStack_38;
  code *pcStack_34;
  DWORD local_18;
  undefined1 local_14;
  int *local_10;
  char local_5;
  
  DVar1 = GetCurrentThreadId();
  if (DVar1 != *(DWORD *)PTR_DAT_00483bf0) {
    local_18 = GetCurrentThreadId();
    local_14 = 0;
    iVar2 = FUN_0040c178((int)&DAT_004161e0,'\x01',(undefined4 *)PTR_PTR_00483a6c,0,&local_18);
    FUN_00403c04(iVar2);
  }
  if ((int)param_1 < 1) {
    FUN_0041d3ac();
  }
  else {
    FUN_0041d3b8(param_1);
  }
  local_10 = (int *)0x0;
  pcStack_34 = (code *)0x41d438;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0048486c);
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  uStackY_44 = 0x41d454;
  local_10 = (int *)InterlockedExchange((LONG *)&DAT_00482478,(LONG)local_10);
  uStackY_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_44;
  if ((local_10 == (int *)0x0) || (local_10[2] < 1)) {
    local_5 = '\0';
  }
  else {
    local_5 = '\x01';
  }
  if (local_5 != '\0') {
    FUN_0041d520();
    return;
  }
  *in_FS_OFFSET = uStackY_44;
  FUN_00403478(local_10);
  return;
}


