
/* ==== FUN_00471d34 @ 00471d34 ==== 
 * signature: undefined __register FUN_00471d34(int param_1, int param_2)
 * body: 00471d34-00471da2
 */

void FUN_00471d34(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (param_2 != iVar1) {
    *(int *)(param_1 + 0x2c) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
    if (*(short *)(param_1 + 0x122) != 0) {
      (**(code **)(param_1 + 0x120))
                (*(undefined4 *)(param_1 + 0x124),param_1,*(undefined4 *)(param_1 + 0x18),iVar1);
    }
    iVar2 = *(int *)(param_1 + 100);
    if ((iVar2 != 0) && (*(short *)(iVar2 + 0x27a) != 0)) {
      (**(code **)(iVar2 + 0x278))
                (*(undefined4 *)(iVar2 + 0x27c),iVar2,param_1,iVar1,*(undefined4 *)(param_1 + 0x18))
      ;
    }
  }
  return;
}


