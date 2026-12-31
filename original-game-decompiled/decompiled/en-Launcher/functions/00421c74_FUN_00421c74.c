
/* ==== FUN_00421c74 @ 00421c74 ==== 
 * signature: undefined __register FUN_00421c74(void)
 * body: 00421c74-00421d0f
 */

void FUN_00421c74(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_118;
  code *pcStack_114;
  code *pcStack_110;
  undefined4 *local_108;
  CHAR local_104 [256];
  
  pcStack_110 = (code *)&stack0xfffffffc;
  local_108 = (undefined4 *)0x0;
  pcStack_114 = thunk_FUN_00403bcc;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  DVar1 = GetLastError();
  if (DVar1 != 0) {
    DVar1 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar1,0x400,local_104,0x100,(va_list *)0x0);
    if (DVar1 != 0) {
      FUN_00404438((int *)&local_108,local_104,0x100);
      piVar2 = FUN_0040c080((int *)&DAT_004155b0,'\x01',local_108);
      FUN_00403c04((int)piVar2);
      goto LAB_00421cf7;
    }
  }
  FUN_00421c20();
LAB_00421cf7:
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_00421d17;
  pcStack_114 = (code *)0x421d0f;
  FUN_004041c8((int *)&local_108);
  return;
}


