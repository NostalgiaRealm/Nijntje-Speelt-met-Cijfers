
/* ==== FUN_0042742d @ 0042742d ==== 
 * signature: undefined __register FUN_0042742d(int param_1, int * param_2, int * param_3)
 * body: 0042742d-0042742f
 */

void FUN_0042742d(int param_1,int *param_2,int *param_3)

{
  HICON hIcon;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int cxWidth;
  int cyWidth;
  UINT istepIfAniCur;
  HBRUSH hbrFlickerFreeDraw;
  UINT diFlags;
  
  FUN_004219f8(param_2,1);
  diFlags = 3;
  hbrFlickerFreeDraw = (HBRUSH)0x0;
  istepIfAniCur = 0;
  cyWidth = 0;
  cxWidth = 0;
  hIcon = (HICON)FUN_00427488(param_1,extraout_EDX,extraout_ECX);
  DrawIconEx((HDC)param_2[1],*param_3,param_3[1],hIcon,cxWidth,cyWidth,istepIfAniCur,
             hbrFlickerFreeDraw,diFlags);
  return;
}


