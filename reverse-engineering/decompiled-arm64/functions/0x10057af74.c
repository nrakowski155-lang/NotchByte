// rea decompile_all
// name: FUN_10057af74
// address: 0x10057af74
// body: available
// range: 0x10057af74-0x10057b153 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_10057af74(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  UTType UVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar10 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar10;
  uVar10 = param_2[2];
  uVar3 = param_2[3];
  param_1[2] = uVar10;
  param_1[3] = uVar3;
  param_1[4] = param_2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  _swift_retain();
  _swift_retain(uVar10);
  _swift_retain(uVar3);
  puVar6 = &DAT_100780be8;
  FUN_1001be828();
  lVar12 = *(long *)(puVar6 + -8);
  puVar7 = puVar2;
  (**(code **)(lVar12 + 0x30))(puVar2,3,puVar6);
  if ((int)puVar7 == 0) {
    uVar10 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar10;
    uVar3 = puVar2[3];
    puVar1[2] = puVar2[2];
    puVar1[3] = uVar3;
    uVar11 = puVar2[5];
    puVar1[4] = puVar2[4];
    puVar1[5] = uVar11;
    iVar4 = *(int *)(puVar6 + 0x50);
    UVar8 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    pcVar9 = *(code **)(*(long *)(UVar8.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(uVar10);
    _swift_bridgeObjectRetain(uVar3);
    _swift_bridgeObjectRetain(uVar11);
    (*pcVar9)((long)puVar1 + (long)iVar4,(long)puVar2 + (long)iVar4,UVar8.unknown);
    (**(code **)(lVar12 + 0x38))(puVar1,0,3,puVar6);
  }
  else {
    lVar12 = 0;
    FUN_10054d770();
    _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(lVar12 + -8) + 0x40));
  }
  iVar4 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar10 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar10;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar4);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar4);
  uVar10 = *puVar2;
  uVar5 = *(undefined1 *)(puVar2 + 1);
  _swift_retain();
  FUN_10000a1a8(uVar10,uVar5);
  *puVar1 = uVar10;
  *(undefined1 *)(puVar1 + 1) = uVar5;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar10 = *puVar2;
  uVar3 = puVar2[1];
  uVar11 = puVar2[2];
  uVar5 = *(undefined1 *)(puVar2 + 3);
  FUN_10057ae44(uVar10,uVar3,uVar11,uVar5);
  *puVar1 = uVar10;
  puVar1[1] = uVar3;
  puVar1[2] = uVar11;
  *(undefined1 *)(puVar1 + 3) = uVar5;
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  return param_1;
}

