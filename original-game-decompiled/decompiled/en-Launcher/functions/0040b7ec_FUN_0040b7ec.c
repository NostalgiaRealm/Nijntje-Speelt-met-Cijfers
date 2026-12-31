
/* ==== FUN_0040b7ec @ 0040b7ec ==== 
 * signature: undefined4 __register FUN_0040b7ec(undefined * param_1, double * param_2)
 * body: 0040b7ec-0040b873
 */

undefined4 FUN_0040b7ec(undefined *param_1,double *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  int local_24 [2];
  double local_1c;
  undefined4 local_14;
  undefined4 uStack_10;
  
  uVar3 = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  local_24[0] = 1;
  local_14 = 0;
  uStack_10 = 0;
  cVar1 = FUN_0040b1b0(param_1,local_24,&local_1c);
  if (cVar1 == '\0') {
LAB_0040b837:
    uVar3 = FUN_0040b784((int)param_1,param_2);
  }
  else {
    iVar2 = FUN_00404488((int)param_1);
    if (local_24[0] <= iVar2) {
      cVar1 = FUN_0040b4f4((int)param_1,local_24,(double *)&local_14);
      if (cVar1 == '\0') goto LAB_0040b837;
    }
    if (local_1c < 0.0) {
      *param_2 = local_1c - (double)CONCAT44(uStack_10,local_14);
    }
    else {
      *param_2 = local_1c + (double)CONCAT44(uStack_10,local_14);
    }
  }
  return uVar3;
}


