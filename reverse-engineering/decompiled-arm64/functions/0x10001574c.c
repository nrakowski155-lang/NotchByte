// rea decompile_all
// name: FUN_10001574c
// address: 0x10001574c
// body: available
// range: 0x10001574c-0x100015893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10001574c(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  PersistentIdentifier PVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  uVar11 = *(undefined8 *)(param_2 + 0x28);
  uVar10 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar9;
  *(undefined8 *)(param_1 + 0x28) = uVar11;
  *(undefined8 *)(param_1 + 0x20) = uVar10;
  uVar9 = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  *(undefined8 *)(param_1 + 0x2a) = uVar9;
  iVar4 = *(int *)(param_3 + 0x1c);
  puVar5 = &DAT_10075ecd0;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar5 + -8) + 0x20))(param_1 + iVar4,param_2 + iVar4,puVar5);
  puVar1 = param_1 + *(int *)(param_3 + 0x20);
  puVar2 = param_2 + *(int *)(param_3 + 0x20);
  PVar6 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar8 = *(long *)(PVar6.unknown + -8);
  puVar7 = puVar2;
  (**(code **)(lVar8 + 0x30))(puVar2,1,PVar6.unknown);
  if ((int)puVar7 == 0) {
    (**(code **)(lVar8 + 0x20))(puVar1,puVar2,PVar6.unknown);
    (**(code **)(lVar8 + 0x38))(puVar1,0,1,PVar6.unknown);
  }
  else {
    puVar5 = &DAT_10075ecd8;
    FUN_1000025c4();
    _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(puVar5 + -8) + 0x40));
  }
  puVar5 = &DAT_10075ece0;
  FUN_1000025c4();
  *(undefined8 *)(puVar1 + *(int *)(puVar5 + 0x1c)) =
       *(undefined8 *)(puVar2 + *(int *)(puVar5 + 0x1c));
  iVar4 = *(int *)(param_3 + 0x24);
  iVar3 = *(int *)(param_3 + 0x28);
  *(undefined1 *)((long)(param_1 + iVar4) + 8) = *(undefined1 *)((long)(param_2 + iVar4) + 8);
  *(undefined8 *)(param_1 + iVar4) = *(undefined8 *)(param_2 + iVar4);
  *(undefined8 *)(param_1 + iVar3) = *(undefined8 *)(param_2 + iVar3);
  return param_1;
}

