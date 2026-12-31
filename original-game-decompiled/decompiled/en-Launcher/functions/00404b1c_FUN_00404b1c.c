
/* ==== FUN_00404b1c @ 00404b1c ==== 
 * signature: undefined __register FUN_00404b1c(int * param_1, UINT param_2)
 * body: 00404b1c-00404b5c
 */

void FUN_00404b1c(int *param_1,UINT param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  if (0 < (int)param_2) {
    puVar2 = (undefined4 *)FUN_004048ac(param_2);
    uVar1 = FUN_00404a40(*param_1);
    if (0 < (int)uVar1) {
      if ((int)param_2 < (int)uVar1) {
        uVar1 = param_2;
      }
      FUN_00402910((undefined4 *)*param_1,puVar2,uVar1 * 2);
    }
  }
  FUN_004048c4(param_1,puVar2);
  return;
}


