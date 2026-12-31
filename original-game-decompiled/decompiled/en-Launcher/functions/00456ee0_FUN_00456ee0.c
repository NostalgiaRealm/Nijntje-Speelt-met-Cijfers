
/* ==== FUN_00456ee0 @ 00456ee0 ==== 
 * signature: undefined __register FUN_00456ee0(int param_1)
 * body: 00456ee0-00456f14
 */

void FUN_00456ee0(int param_1)

{
  tagPOINT tStack_c;
  
  FUN_00456da8(param_1);
  if (*(char *)(param_1 + 0x89) == '\0') {
    GetCursorPos(&tStack_c);
    FUN_004571f4(param_1,&tStack_c.x);
  }
  else if (*(char *)(param_1 + 0x89) == '\x01') {
    FUN_00456f18(param_1);
  }
  return;
}


