// rea decompile_all
// name: FUN_10049814c
// address: 0x10049814c
// body: available
// range: 0x10049814c-0x10049829b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10049814c(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  IndexSet IVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar4 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar4 >> 0x11 & 1) == 0) {
    *param_1 = *param_2;
    lVar9 = (long)*(int *)(param_3 + 0x14);
    IVar5 = Foundation::IndexSet::typeMetadataAccessor();
    lVar10 = *(long *)(IVar5.unknown + -8);
    lVar7 = (long)param_2 + lVar9;
    (**(code **)(lVar10 + 0x30))(lVar7,1,IVar5.unknown);
    if ((int)lVar7 == 0) {
      (**(code **)(lVar10 + 0x10))((long)param_1 + lVar9,(long)param_2 + lVar9,IVar5.unknown);
      (**(code **)(lVar10 + 0x38))((long)param_1 + lVar9,0,1,IVar5.unknown);
    }
    else {
      puVar6 = &DAT_1007790f0;
      FUN_1001be828();
      _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
              *(size_t *)(*(long *)(puVar6 + -8) + 0x40));
    }
    iVar3 = *(int *)(param_3 + 0x1c);
    *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x18)) =
         *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar3);
    lVar7 = puVar2[3];
    if (lVar7 == 0) {
      uVar11 = *puVar2;
      uVar13 = puVar2[3];
      uVar12 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar11;
      puVar1[3] = uVar13;
      puVar1[2] = uVar12;
    }
    else {
      puVar1[3] = lVar7;
      (*(code *)**(undefined8 **)(lVar7 + -8))();
    }
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
    lVar7 = puVar2[3];
    if (lVar7 == 0) {
      uVar11 = *puVar2;
      uVar13 = puVar2[3];
      uVar12 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar11;
      puVar1[3] = uVar13;
      puVar1[2] = uVar12;
    }
    else {
      puVar1[3] = lVar7;
      (*(code *)**(undefined8 **)(lVar7 + -8))();
    }
  }
  else {
    lVar7 = *param_2;
    *param_1 = lVar7;
    uVar8 = (ulong)uVar4 & 0xff;
    param_1 = (long *)(lVar7 + (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

