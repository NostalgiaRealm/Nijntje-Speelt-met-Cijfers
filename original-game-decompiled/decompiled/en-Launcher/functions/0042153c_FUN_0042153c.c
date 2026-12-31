
/* ==== FUN_0042153c @ 0042153c ==== 
 * signature: undefined __register FUN_0042153c(int * param_1, RECT * param_2)
 * body: 0042153c-00421572
 */

void FUN_0042153c(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_004219f8(param_1,9);
  hbr = (HBRUSH)FUN_00421190(param_1[5]);
  FrameRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


