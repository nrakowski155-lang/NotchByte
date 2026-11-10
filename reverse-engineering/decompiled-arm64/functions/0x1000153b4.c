// rea decompile_all
// name: FUN_1000153b4
// address: 0x1000153b4
// body: available
// range: 0x1000153b4-0x100015543 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1000153b4(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined *puVar11;
  PersistentIdentifier PVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  long lVar15;
  
  *param_1 = *param_2;
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  uVar14 = *(undefined8 *)(param_2 + 0x18);
  uVar5 = *(undefined8 *)(param_2 + 0x20);
  uVar3 = *(undefined8 *)(param_2 + 0x28);
  uVar6 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = param_2[0x39];
  uVar9 = param_2[0x38];
  FUN_1000152c8(uVar4,uVar14,uVar5,uVar3,uVar6,uVar9,uVar8);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  *(undefined8 *)(param_1 + 0x18) = uVar14;
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  *(undefined8 *)(param_1 + 0x30) = uVar6;
  param_1[0x38] = uVar9;
  param_1[0x39] = uVar8;
  iVar10 = *(int *)(param_3 + 0x1c);
  puVar11 = &DAT_10075ecd0;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar11 + -8) + 0x10))(param_1 + iVar10,param_2 + iVar10,puVar11);
  puVar1 = param_1 + *(int *)(param_3 + 0x20);
  puVar2 = param_2 + *(int *)(param_3 + 0x20);
  PVar12 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar15 = *(long *)(PVar12.unknown + -8);
  puVar13 = puVar2;
  (**(code **)(lVar15 + 0x30))(puVar2,1,PVar12.unknown);
  if ((int)puVar13 == 0) {
    (**(code **)(lVar15 + 0x10))(puVar1,puVar2,PVar12.unknown);
    (**(code **)(lVar15 + 0x38))(puVar1,0,1,PVar12.unknown);
  }
  else {
    puVar11 = &DAT_10075ecd8;
    FUN_1000025c4();
    _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(puVar11 + -8) + 0x40));
  }
  puVar11 = &DAT_10075ece0;
  FUN_1000025c4();
  *(undefined8 *)(puVar1 + *(int *)(puVar11 + 0x1c)) =
       *(undefined8 *)(puVar2 + *(int *)(puVar11 + 0x1c));
  iVar10 = *(int *)(param_3 + 0x24);
  iVar7 = *(int *)(param_3 + 0x28);
  uVar14 = *(undefined8 *)(param_2 + iVar10);
  uVar8 = *(undefined1 *)((long)(param_2 + iVar10) + 8);
  *(undefined8 *)(param_1 + iVar10) = uVar14;
  *(undefined1 *)((long)(param_1 + iVar10) + 8) = uVar8;
  *(undefined8 *)(param_1 + iVar7) = *(undefined8 *)(param_2 + iVar7);
  _swift_retain();
  _swift_retain(uVar14);
  return param_1;
}

