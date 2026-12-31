
/* ==== FUN_00421740 @ 00421740 ==== 
 * signature: undefined __register FUN_00421740(int * param_1, undefined * param_2, LPSIZE param_3)
 * body: 00421740-0042177c
 */

void FUN_00421740(int *param_1,undefined *param_2,LPSIZE param_3)

{
  int c;
  LPCSTR lpString;
  
  FUN_004219f8(param_1,3);
  param_3->cx = 0;
  param_3->cy = 0;
  c = FUN_00404488((int)param_2);
  lpString = FUN_00404688(param_2);
  GetTextExtentPoint32A((HDC)param_1[1],lpString,c,param_3);
  return;
}


