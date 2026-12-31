
/* ==== FUN_004218dc @ 004218dc ==== 
 * signature: undefined __register FUN_004218dc(int * param_1, int param_2, int param_3, uint param_4)
 * body: 004218dc-0042191d
 */

void FUN_004218dc(int *param_1,int param_2,int param_3,uint param_4)

{
  COLORREF color;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_004219f8(param_1,5);
  color = FUN_004204d0(param_4);
  SetPixel((HDC)param_1[1],param_2,param_3,color);
  (**(code **)(*param_1 + 0xc))();
  return;
}


