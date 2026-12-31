
/* ==== FUN_00448efc @ 00448efc ==== 
 * signature: undefined __register FUN_00448efc(int * param_1, int param_2, char param_3)
 * body: 00448efc-00448f4c
 */

void FUN_00448efc(int *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_0041d890((int)param_1,param_2,param_3);
  if (param_3 == '\x01') {
    iVar1 = FUN_00448610((int)param_1);
    if (param_2 == iVar1) {
      FUN_00448aac(param_1,0,extraout_ECX);
    }
    else if (param_2 == param_1[0x1f]) {
      FUN_00448f50((int)param_1,0);
    }
    else if (param_2 == param_1[0x1a]) {
      FUN_00446a14(param_1,0,extraout_ECX);
    }
  }
  return;
}


