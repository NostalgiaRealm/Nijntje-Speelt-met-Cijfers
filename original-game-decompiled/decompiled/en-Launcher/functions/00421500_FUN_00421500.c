
/* ==== FUN_00421500 @ 00421500 ==== 
 * signature: undefined __register FUN_00421500(int * param_1, RECT * param_2)
 * body: 00421500-00421536
 */

void FUN_00421500(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_004219f8(param_1,9);
  hbr = (HBRUSH)FUN_00421190(param_1[5]);
  FillRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


