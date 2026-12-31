
/* ==== FUN_00475df0 @ 00475df0 ==== 
 * signature: undefined1 __register FUN_00475df0(int param_1)
 * body: 00475df0-00475e32
 */

undefined1 FUN_00475df0(int param_1)

{
  DWORD DVar1;
  undefined1 local_9;
  
  local_9 = 1;
  if (*(char *)(param_1 + 0xc) == '\0') {
    DVar1 = WaitForSingleObject(*(HANDLE *)(param_1 + 8),0);
    if ((DVar1 == 0) || (DVar1 == 0x80)) {
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
    else {
      local_9 = 0;
    }
  }
  return local_9;
}


