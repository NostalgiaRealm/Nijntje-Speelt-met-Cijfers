
/* ==== FUN_00404876 @ 00404876 ==== 
 * signature: undefined __register FUN_00404876(undefined1 param_1, uint param_2, int * param_3)
 * body: 00404876-00404877
 */

void FUN_00404876(undefined1 param_1,uint param_2,int *param_3)

{
  undefined4 *puVar1;
  
  FUN_004041c8(param_3);
  if (0 < (int)param_2) {
    puVar1 = FUN_0040428c(param_2);
    *param_3 = (int)puVar1;
    FUN_00402e8c(puVar1,param_2,param_1);
  }
  return;
}


