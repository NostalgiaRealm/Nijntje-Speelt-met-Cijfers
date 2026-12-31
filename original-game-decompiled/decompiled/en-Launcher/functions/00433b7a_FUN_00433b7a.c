
/* ==== FUN_00433b7a @ 00433b7a ==== 
 * signature: LRESULT __register FUN_00433b7a(UINT param_1, WPARAM param_2, LPARAM param_3)
 * body: 00433b7a-00433b7b
 */

LRESULT FUN_00433b7a(UINT param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  if (*(HWND *)(*(int *)PTR_DAT_00483a70 + 0x30) != (HWND)0x0) {
    LVar1 = SendMessageA(*(HWND *)(*(int *)PTR_DAT_00483a70 + 0x30),param_1,param_2,param_3);
    return LVar1;
  }
  return 0;
}


