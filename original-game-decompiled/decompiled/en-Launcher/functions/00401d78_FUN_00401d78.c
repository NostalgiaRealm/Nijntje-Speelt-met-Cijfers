
/* ==== FUN_00401d78 @ 00401d78 ==== 
 * signature: undefined1 __register FUN_00401d78(uint * param_1, int param_2)
 * body: 00401d78-00401e24
 */

undefined1 FUN_00401d78(uint *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 local_1c;
  uint local_1b;
  int local_17;
  
  local_1c = 0;
  piVar2 = FUN_00401c24((uint)param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = piVar2[2];
    if ((iVar1 + piVar2[3]) - (param_2 + (int)param_1) < 0xd) {
      param_2 = (iVar1 + piVar2[3]) - (int)param_1;
    }
    if ((int)param_1 - iVar1 < 0xc) {
      FUN_00401990(iVar1,(int)param_1 + (param_2 - piVar2[2]),(int *)&local_1b);
    }
    else {
      FUN_00401990((int)(param_1 + 1),param_2 + -4,(int *)&local_1b);
    }
    if (local_1b != 0) {
      FUN_00401c54(param_1,local_1b - (int)param_1);
      puVar3 = (uint *)(local_1b + local_17);
      if (puVar3 < (uint *)(piVar2[2] + piVar2[3])) {
        FUN_00401ca8(puVar3,(int)param_1 + (param_2 - (int)puVar3));
      }
      FUN_004014a0(piVar2,&local_1b);
      local_1c = 1;
    }
  }
  return local_1c;
}


