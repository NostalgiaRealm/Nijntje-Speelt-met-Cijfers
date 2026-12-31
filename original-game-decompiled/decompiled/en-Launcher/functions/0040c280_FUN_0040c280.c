
/* ==== FUN_0040c280 @ 0040c280 ==== 
 * signature: undefined __register FUN_0040c280(void)
 * body: 0040c280-0040c2dd
 */

void FUN_0040c280(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_10;
  undefined1 local_c;
  
  iVar1 = FUN_004028f0();
  for (iVar3 = 0; (iVar3 < 7 && (iVar1 != (&DAT_00482220)[iVar3 * 2])); iVar3 = iVar3 + 1) {
  }
  if (iVar3 < 7) {
    piVar2 = FUN_0040c080((int *)&DAT_00407764,'\x01',(undefined4 *)(&DAT_00482224)[iVar3 * 2]);
  }
  else {
    local_c = 0;
    local_10 = iVar1;
    piVar2 = (int *)FUN_0040c178((int)&DAT_00407764,'\x01',(undefined4 *)PTR_PTR_00483878,0,
                                 &local_10);
  }
  piVar2[3] = iVar1;
  return;
}


