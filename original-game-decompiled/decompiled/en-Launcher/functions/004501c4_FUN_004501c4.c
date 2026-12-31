
/* ==== FUN_004501c4 @ 004501c4 ==== 
 * signature: undefined __register FUN_004501c4(int * param_1, int * param_2, undefined4 * param_3)
 * body: 004501c4-00450207
 */

void FUN_004501c4(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  local_1c = *param_3;
  uStack_18 = param_3[1];
  uStack_14 = param_3[2];
  uStack_10 = param_3[3];
  iVar1 = param_1[0xc];
  iVar2 = param_1[0x28];
  FUN_00436444(param_1,param_2,&local_1c);
  if (((param_1[0xc] != 0) && (iVar1 == param_1[0xc])) && (iVar2 != param_1[0x28])) {
    FUN_0043a9ac((int)param_1);
  }
  return;
}


