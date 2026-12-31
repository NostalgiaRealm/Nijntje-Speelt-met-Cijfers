
/* ==== FUN_004304bc @ 004304bc ==== 
 * signature: undefined __register FUN_004304bc(int * param_1, int param_2, char param_3)
 * body: 004304bc-004304e8
 */

void FUN_004304bc(int *param_1,int param_2,char param_3)

{
  FUN_00436110(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == param_1[0x5a])) {
    param_1[0x5a] = 0;
  }
  return;
}


