
/* ==== FUN_0043a084 @ 0043a084 ==== 
 * signature: undefined __register FUN_0043a084(int * param_1, int * param_2)
 * body: 0043a084-0043a0fe
 */

void FUN_0043a084(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_00437dd8((int)param_1,0xb036,param_2,0);
  uVar2 = FUN_00403604(param_2,(int)FUN_00433074);
  if ((char)uVar2 == '\0') {
    bVar1 = FUN_0043d6e4((int)param_1);
    if (bVar1) {
      FUN_00437078((int)param_2,*(char *)((int)param_2 + 0x57),'\0');
    }
  }
  else {
    FUN_00439efc(param_2,'\x01');
    FUN_0043a964(param_2);
  }
  FUN_00439f68((int)param_1,param_2);
  FUN_00437dd8((int)param_1,0xb02c,param_2,0);
  FUN_00439ccc(param_1);
  return;
}


