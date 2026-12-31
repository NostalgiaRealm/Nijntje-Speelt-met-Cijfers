
/* ==== FUN_004307e5 @ 004307e5 ==== 
 * signature: undefined __register FUN_004307e5(int * param_1, int param_2)
 * body: 004307e5-00430832
 */

void FUN_004307e5(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  HGDIOBJ pvVar4;
  char cVar5;
  undefined1 *puVar6;
  
  iVar1 = FUN_0042e6a0();
  uVar2 = FUN_0042e780(iVar1);
  if ((char)uVar2 == '\0') {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  else {
    puVar6 = (undefined1 *)0x0;
    cVar5 = '\0';
    uVar2 = 0;
    iVar3 = FUN_0043d40c(param_1);
    FUN_0042e880(iVar1,iVar3,*(undefined4 *)(param_2 + 4),uVar2,cVar5,puVar6);
    pvVar4 = GetStockObject(5);
    *(HGDIOBJ *)(param_2 + 0xc) = pvVar4;
  }
  return;
}


