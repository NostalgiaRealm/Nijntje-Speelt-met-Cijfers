
/* ==== FUN_00439fb0 @ 00439fb0 ==== 
 * signature: undefined __register FUN_00439fb0(int * param_1, int * param_2, undefined4 param_3)
 * body: 00439fb0-0043a081
 */

void FUN_00439fb0(int *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_00403674(param_2,param_1,param_3);
  FUN_00437dd8((int)param_1,0xb02c,param_2,1);
  FUN_00439f1c((int)param_1,param_2);
  if ((*(byte *)(param_2 + 7) & 2) == 0) {
    FUN_00437dd8((int)param_2,0xb009,0,0);
    FUN_00437dd8((int)param_2,0xb008,0,0);
    FUN_00437dd8((int)param_2,0xb023,0,0);
    FUN_00437dd8((int)param_2,0xb03d,0,0);
    uVar2 = FUN_00403604(param_2,(int)FUN_00433074);
    if ((char)uVar2 == '\0') {
      bVar1 = FUN_0043d6e4((int)param_1);
      if (bVar1) {
        (**(code **)(*param_2 + 0x7c))();
      }
    }
    else {
      FUN_00437dd8((int)param_2,0xb011,0,0);
      FUN_0043ab00(param_1);
    }
    FUN_00439c10(param_1,param_2);
  }
  FUN_00437dd8((int)param_1,0xb036,param_2,1);
  return;
}


