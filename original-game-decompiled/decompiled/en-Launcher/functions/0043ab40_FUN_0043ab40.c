
/* ==== FUN_0043ab40 @ 0043ab40 ==== 
 * signature: undefined __register FUN_0043ab40(int * param_1, HWND param_2)
 * body: 0043ab40-0043abc6
 */

void FUN_0043ab40(int *param_1,HWND param_2)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  
  if ((param_1[0xc] == 0) && (param_2 != (HWND)param_1[100])) {
    if ((param_1[0x60] == 0) || ((param_1[100] == 0 || (param_2 == (HWND)0x0)))) {
      FUN_0043a964(param_1);
      param_1[100] = (int)param_2;
    }
    else {
      param_1[100] = (int)param_2;
      SetParent((HWND)param_1[0x60],param_2);
      if ((4 < *(int *)PTR_DAT_004838fc) && (*(int *)PTR_DAT_00483be8 == 2)) {
        uVar2 = 0;
        uVar1 = FUN_00407014(CONCAT22((short)((uint)PTR_DAT_00483be8 >> 0x10),3),
                             CONCAT22(extraout_var,3));
        FUN_00437dd8((int)param_1,0x127,uVar1,uVar2);
      }
    }
    FUN_0043ab00(param_1);
  }
  return;
}


