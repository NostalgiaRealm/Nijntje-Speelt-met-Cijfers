
/* ==== FUN_0040fdd9 @ 0040fdd9 ==== 
 * signature: undefined __register FUN_0040fdd9(undefined4 param_1, VARIANTARG * param_2, int * param_3)
 * body: 0040fdd9-0040fddb
 */

void FUN_0040fdd9(undefined4 param_1,VARIANTARG *param_2,int *param_3)

{
  VARTYPE VVar1;
  int iVar2;
  undefined4 unaff_EBP;
  int *piStack_14;
  
  VVar1 = (param_2->n1).n2.vt;
  piStack_14 = param_3;
  if (VVar1 == 0x101) {
    FUN_0040fbc0(param_1,param_2,(short)param_3);
  }
  else {
    iVar2 = FUN_0041428c(CONCAT22((short)((uint)unaff_EBP >> 0x10),VVar1),&piStack_14);
    if ((char)iVar2 == '\0') {
      iVar2 = FUN_0041428c((uint)param_3,&piStack_14);
      if ((char)iVar2 == '\0') {
        FUN_0040fd5c(param_1,(ushort *)param_2,(uint)param_3);
      }
      else {
        (**(code **)(*piStack_14 + 0x18))(piStack_14,param_1,param_2);
      }
    }
    else {
      (**(code **)(*piStack_14 + 0x1c))(piStack_14,param_1,param_2,param_3);
    }
  }
  return;
}


