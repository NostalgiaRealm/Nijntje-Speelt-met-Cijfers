
/* ==== FUN_00420c30 @ 00420c30 ==== 
 * signature: undefined __register FUN_00420c30(int * param_1, int param_2)
 * body: 00420c30-00420c4f
 */

void FUN_00420c30(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = MulDiv(param_2,param_1[7],0x48);
  FUN_00420b78(param_1,-iVar1);
  return;
}


