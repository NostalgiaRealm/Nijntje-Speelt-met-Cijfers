
/* ==== FUN_00408758 @ 00408758 ==== 
 * signature: bool __register FUN_00408758(int param_1, uint * param_2, int param_3)
 * body: 00408758-00408777
 */

bool FUN_00408758(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint extraout_EDX;
  int local_c;
  
  local_c = param_3;
  uVar1 = FUN_00405168(param_1,&local_c);
  *param_2 = uVar1;
  param_2[1] = extraout_EDX;
  return local_c == 0;
}


