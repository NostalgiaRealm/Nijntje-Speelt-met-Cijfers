
/* ==== FUN_00436b04 @ 00436b04 ==== 
 * signature: undefined __register FUN_00436b04(int * param_1, int * param_2, undefined4 param_3)
 * body: 00436b04-00436b4e
 */

void FUN_00436b04(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)param_1[0xc]) {
    if (param_1 == param_2) {
      piVar1 = FUN_0040c13c((int *)&DAT_0041560c,'\x01',(undefined4 *)PTR_PTR_00483ab4);
      FUN_00403c04((int)piVar1);
      param_3 = extraout_ECX;
    }
    if ((int *)param_1[0xc] != (int *)0x0) {
      FUN_0043a084((int *)param_1[0xc],param_1);
      param_3 = extraout_ECX_00;
    }
    if (param_2 != (int *)0x0) {
      FUN_00439fb0(param_2,param_1,param_3);
      FUN_00436294((int)param_1);
    }
  }
  return;
}


