
/* ==== FUN_0044ffd4 @ 0044ffd4 ==== 
 * signature: undefined __register FUN_0044ffd4(int * param_1, undefined4 param_2, int * param_3)
 * body: 0044ffd4-0045003e
 */

void FUN_0044ffd4(int *param_1,undefined4 param_2,int *param_3)

{
  BOOL BVar1;
  tagRECT tStack_1c;
  
  FUN_0044e29c(param_1,param_2,param_3);
  if ((HWND)param_1[0x95] != (HWND)0x0) {
    SetWindowPos((HWND)param_1[0x95],(HWND)0x1,*param_3,param_3[1],param_3[2] - *param_3,
                 param_3[3] - param_3[1],0x14);
    if (*(char *)((int)param_1 + 0x22f) == '\x02') {
      BVar1 = GetClientRect((HWND)param_1[0x95],&tStack_1c);
      if (BVar1 != 0) {
        InvalidateRect((HWND)param_1[0x95],(RECT *)0x0,-1);
      }
    }
  }
  return;
}


