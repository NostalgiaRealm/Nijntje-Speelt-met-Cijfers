
/* ==== FUN_004357e6 @ 004357e6 ==== 
 * signature: undefined __register FUN_004357e6(int * param_1)
 * body: 004357e6-004357e7
 */

void FUN_004357e6(int *param_1)

{
  if (param_1[0x17] != 0) {
    FUN_004219a4(param_1,0);
    FUN_00417d90(DAT_00484b90,(int)param_1);
    ReleaseDC((HWND)param_1[0x18],(HDC)param_1[0x17]);
    param_1[0x17] = 0;
  }
  return;
}


