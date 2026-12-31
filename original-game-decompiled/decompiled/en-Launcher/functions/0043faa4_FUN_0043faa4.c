
/* ==== FUN_0043faa4 @ 0043faa4 ==== 
 * signature: undefined __register FUN_0043faa4(undefined4 * param_1, int * param_2, int param_3, int param_4)
 * body: 0043faa4-0043fcb3
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0043faa4(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  char cVar3;
  int iVar4;
  byte bVar5;
  int aiStackY_1810 [1522];
  int local_34;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  char local_d;
  int local_c;
  byte local_5;
  
  bVar5 = 0;
  local_5 = (byte)param_3;
  if (*(char *)((int)param_2 + 0x57) != '\0') {
    iVar4 = param_1[0xe];
    if (iVar4 == 0) {
      if (*(int *)(param_1[0x19] + 8) == 0) {
        (**(code **)(*(int *)param_1[5] + 0x44))((int *)param_1[5],&stack0xffffffdc);
        (**(code **)(*(int *)param_1[5] + 0x8c))((int *)param_1[5],&stack0xffffffdc);
        iVar4 = local_1c - local_24;
        local_14 = local_18 - local_20;
        if (*(char *)(param_1[5] + 0x5c) != '\0') {
          if (iVar4 == 0) {
            iVar4 = FUN_00436bd4((int)param_2);
          }
          if (local_14 == 0) {
            local_14 = FUN_00436bc0((int)param_2);
          }
        }
        FUN_00416604(local_24,local_20,iVar4,&stack0xffffffcc,local_14);
        local_24 = local_34;
        (&stack0xffffffe0)[(uint)bVar5 * 0xfffffffe] =
             *(undefined4 *)(&stack0xffffffd0 + (uint)bVar5 * -8);
        *(undefined4 *)((int)&stack0xffffffe4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) =
             *(undefined4 *)(&stack0xffffffd4 + (uint)bVar5 * -8 + (uint)bVar5 * -8);
        ((undefined4 *)((int)&stack0xffffffe4 + (uint)bVar5 * -8 + (uint)bVar5 * -8))
        [(uint)bVar5 * -2 + 1] =
             *(undefined4 *)
              ((int)(&stack0xffffffd4 + (uint)bVar5 * -8 + (uint)bVar5 * -8) +
              ((uint)bVar5 * -2 + 1) * 4);
        (**(code **)*param_1)(param_1,param_2,&stack0xffffffdc);
        FUN_00436600(param_2,&stack0xffffffdc);
        iVar1 = FUN_0043f108((int *)FUN_00433848,'\x01',(int)param_1);
        iVar4 = param_1[0x19];
        *(int *)(iVar4 + 8) = iVar1;
        *(int *)(iVar1 + 0x14) = iVar4;
        *(int **)(iVar1 + 4) = param_2;
      }
      else {
        if ((local_5 == 0) || (local_5 == 5)) {
          local_5 = 4;
        }
        piVar2 = (int *)FUN_0043f9a0((int)param_1,(int)param_2,param_3);
        iVar4 = extraout_ECX;
        if (piVar2 != (int *)0x0) {
          FUN_004409cc((int)param_1,piVar2);
          iVar4 = extraout_ECX_00;
        }
        local_c = FUN_0043f9a0((int)param_1,param_4,iVar4);
        local_d = *(char *)(local_5 + 0x482be4);
        iVar4 = FUN_0043f12c(param_1[0x19]);
        if (iVar4 == 1) {
          iVar4 = param_1[0x19];
          *(char *)(iVar4 + 0x10) = local_d;
          if (local_d == '\x01') {
            iVar1 = FUN_0043f28c(*(int *)(iVar4 + 8),'\x02');
            FUN_0043f67c(iVar4,iVar1);
            iVar4 = FUN_0043f28c(*(int *)(param_1[0x19] + 8),'\x01');
            param_1[0x1a] = iVar4;
          }
          else if (local_d == '\x02') {
            iVar1 = FUN_0043f28c(*(int *)(iVar4 + 8),'\x01');
            FUN_0043f67c(iVar4,iVar1);
            iVar4 = FUN_0043f28c(*(int *)(param_1[0x19] + 8),'\x02');
            param_1[0x1a] = iVar4;
          }
        }
        iVar4 = FUN_0043f108((int *)FUN_00433848,'\x01',(int)param_1);
        *(int **)(iVar4 + 4) = param_2;
        if (local_c == 0) {
          cVar3 = *(char *)(param_1[0x19] + 0x10);
        }
        else {
          cVar3 = *(char *)(*(int *)(local_c + 0x14) + 0x10);
        }
        if (local_d == '\0') {
          local_d = cVar3;
        }
        if (cVar3 == local_d) {
          FUN_0043fe5c((int)param_1,iVar4,local_c,*(char *)(local_5 + 0x482bec));
        }
        else {
          FUN_0043fcb4((int)param_1,iVar4,local_c,*(char *)(local_5 + 0x482bec),local_d);
        }
      }
    }
    else {
      *(int **)(iVar4 + 4) = param_2;
      FUN_0043f4dc(iVar4);
    }
    (**(code **)(*(int *)param_1[5] + 0x7c))();
  }
  return;
}


