
/* ==== FUN_00446a4d @ 00446a4d ==== 
 * signature: undefined __register FUN_00446a4d(int * param_1)
 * body: 00446a4d-00446a8b
 */

void FUN_00446a4d(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  FUN_0041d9c4((int)param_1);
  iVar1 = FUN_00448610((int)param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_00448610((int)param_1);
    FUN_00403674(param_1,uVar2,CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  }
  if ((char)param_1[0x1d] != '\0') {
    FUN_00446a8c(param_1);
  }
  return;
}


