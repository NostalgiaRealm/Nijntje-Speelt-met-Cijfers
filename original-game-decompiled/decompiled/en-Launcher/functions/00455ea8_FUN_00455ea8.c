
/* ==== FUN_00455ea8 @ 00455ea8 ==== 
 * signature: bool __register FUN_00455ea8(int param_1, LPMSG param_2)
 * body: 00455ea8-00455ecb
 */

bool FUN_00455ea8(int param_1,LPMSG param_2)

{
  char cVar1;
  BOOL BVar2;
  
  cVar1 = '\0';
  if (*(HWND *)(param_1 + 0xb0) != (HWND)0x0) {
    BVar2 = IsDialogMessageA(*(HWND *)(param_1 + 0xb0),param_2);
    cVar1 = '\x01' - (BVar2 == 0);
  }
  return (bool)cVar1;
}


