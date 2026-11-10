// rea decompile_all
// name: FUN_100015544
// address: 0x100015544
// body: available
// range: 0x100015544-0x10001574b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100015544(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  int iVar15;
  undefined *puVar16;
  PersistentIdentifier PVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  code *pcVar24;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  uVar21 = *(undefined8 *)(param_2 + 0x10);
  uVar7 = *(undefined8 *)(param_2 + 0x18);
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  uVar8 = *(undefined8 *)(param_2 + 0x28);
  uVar22 = *(undefined8 *)(param_2 + 0x30);
  uVar11 = param_2[0x39];
  uVar12 = param_2[0x38];
  FUN_1000152c8(uVar21,uVar7,uVar4,uVar8,uVar22,uVar12,uVar11);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  uVar10 = *(undefined8 *)(param_1 + 0x28);
  uVar20 = *(undefined8 *)(param_1 + 0x30);
  uVar13 = param_1[0x39];
  *(undefined8 *)(param_1 + 0x10) = uVar21;
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  *(undefined8 *)(param_1 + 0x28) = uVar8;
  *(undefined8 *)(param_1 + 0x30) = uVar22;
  uVar14 = param_1[0x38];
  param_1[0x38] = uVar12;
  param_1[0x39] = uVar11;
  FUN_1000153a4(uVar5,uVar9,uVar6,uVar10,uVar20,uVar14,uVar13);
  iVar15 = *(int *)(param_3 + 0x1c);
  puVar16 = &DAT_10075ecd0;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar16 + -8) + 0x18))(param_1 + iVar15,param_2 + iVar15,puVar16);
  puVar1 = param_1 + *(int *)(param_3 + 0x20);
  puVar2 = param_2 + *(int *)(param_3 + 0x20);
  PVar17 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar23 = *(long *)(PVar17.unknown + -8);
  pcVar24 = *(code **)(lVar23 + 0x30);
  puVar18 = puVar1;
  (*pcVar24)(puVar1,1,PVar17.unknown);
  puVar19 = puVar2;
  (*pcVar24)(puVar2,1,PVar17.unknown);
  if ((int)puVar18 == 0) {
    if ((int)puVar19 == 0) {
      (**(code **)(lVar23 + 0x18))(puVar1,puVar2,PVar17.unknown);
      goto LAB_1000156b4;
    }
    (**(code **)(lVar23 + 8))(puVar1,PVar17.unknown);
  }
  else if ((int)puVar19 == 0) {
    (**(code **)(lVar23 + 0x10))(puVar1,puVar2,PVar17.unknown);
    (**(code **)(lVar23 + 0x38))(puVar1,0,1,PVar17.unknown);
    goto LAB_1000156b4;
  }
  puVar16 = &DAT_10075ecd8;
  FUN_1000025c4();
  _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(puVar16 + -8) + 0x40));
LAB_1000156b4:
  puVar16 = &DAT_10075ece0;
  FUN_1000025c4();
  iVar15 = *(int *)(puVar16 + 0x1c);
  uVar21 = *(undefined8 *)(puVar1 + iVar15);
  *(undefined8 *)(puVar1 + iVar15) = *(undefined8 *)(puVar2 + iVar15);
  _swift_retain();
  _swift_release(uVar21);
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x24));
  uVar11 = *(undefined1 *)((long)(param_2 + *(int *)(param_3 + 0x24)) + 8);
  uVar21 = *puVar3;
  *puVar3 = *(undefined8 *)(param_2 + *(int *)(param_3 + 0x24));
  *(undefined1 *)(puVar3 + 1) = uVar11;
  _swift_retain();
  _swift_release(uVar21);
  *(undefined8 *)(param_1 + *(int *)(param_3 + 0x28)) =
       *(undefined8 *)(param_2 + *(int *)(param_3 + 0x28));
  return param_1;
}

