
/* ==== FUN_00421604 @ 00421604 ==== 
 * signature: undefined __register FUN_00421604(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00421604-00421644
 */

void FUN_00421604(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_004219f8(param_1,0xd);
  Rectangle((HDC)param_1[1],param_2,param_3,param_5,param_4);
  (**(code **)(*param_1 + 0xc))();
  return;
}


