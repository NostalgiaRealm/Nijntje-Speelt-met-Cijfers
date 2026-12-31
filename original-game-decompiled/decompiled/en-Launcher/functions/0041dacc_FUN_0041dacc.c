
/* ==== FUN_0041dacc @ 0041dacc ==== 
 * signature: undefined __register FUN_0041dacc(int * param_1, uint * param_2)
 * body: 0041dacc-0041db56
 */

void FUN_0041dacc(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  uint *local_14;
  undefined1 local_10;
  
  bVar4 = &stack0x00000000 == (undefined1 *)0x14;
  FUN_004045d4((uint *)param_1[2],param_2);
  if (!bVar4) {
    if (param_2 != (uint *)0x0) {
      uVar2 = FUN_004084f8((char *)param_2);
      if ((char)uVar2 == '\0') {
        local_10 = 0xb;
        local_14 = param_2;
        iVar3 = FUN_0040c178((int)&DAT_00415554,'\x01',(undefined4 *)PTR_PTR_004839b8,0,&local_14);
        FUN_00403c04(iVar3);
      }
    }
    piVar1 = (int *)param_1[1];
    if (piVar1 == (int *)0x0) {
      (**(code **)(*param_1 + 0x20))(param_1,0,param_1[2],param_2);
    }
    else {
      (**(code **)(*piVar1 + 0x20))(piVar1,param_1,param_1[2],param_2);
    }
    FUN_0041dc4c((int)param_1,'\0');
    FUN_0041db58((int)param_1,param_2);
    FUN_0041dc4c((int)param_1,'\x01');
  }
  return;
}


