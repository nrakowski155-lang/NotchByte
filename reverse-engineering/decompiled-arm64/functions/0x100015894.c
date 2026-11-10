// rea decompile_all
// name: FUN_100015894
// address: 0x100015894
// body: available
// range: 0x100015894-0x100015a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100015894(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined *puVar13;
  PersistentIdentifier PVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  code *pcVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  uVar18 = *(undefined8 *)(param_2 + 0x30);
  uVar7 = param_2[0x38];
  uVar8 = param_2[0x39];
  uVar12 = *(undefined8 *)(param_1 + 0x10);
  uVar17 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar9 = param_1[0x39];
  uVar21 = *(undefined8 *)(param_2 + 0x10);
  uVar23 = *(undefined8 *)(param_2 + 0x28);
  uVar22 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar21;
  *(undefined8 *)(param_1 + 0x28) = uVar23;
  *(undefined8 *)(param_1 + 0x20) = uVar22;
  *(undefined8 *)(param_1 + 0x30) = uVar18;
  uVar10 = param_1[0x38];
  param_1[0x38] = uVar7;
  param_1[0x39] = uVar8;
  FUN_1000153a4(uVar12,uVar17,uVar5,uVar4,uVar6,uVar10,uVar9);
  iVar11 = *(int *)(param_3 + 0x1c);
  puVar13 = &DAT_10075ecd0;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar13 + -8) + 0x28))(param_1 + iVar11,param_2 + iVar11,puVar13);
  puVar1 = param_1 + *(int *)(param_3 + 0x20);
  puVar2 = param_2 + *(int *)(param_3 + 0x20);
  PVar14 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar19 = *(long *)(PVar14.unknown + -8);
  pcVar20 = *(code **)(lVar19 + 0x30);
  puVar15 = puVar1;
  (*pcVar20)(puVar1,1,PVar14.unknown);
  puVar16 = puVar2;
  (*pcVar20)(puVar2,1,PVar14.unknown);
  if ((int)puVar15 == 0) {
    if ((int)puVar16 == 0) {
      (**(code **)(lVar19 + 0x28))(puVar1,puVar2,PVar14.unknown);
      goto LAB_1000159dc;
    }
    (**(code **)(lVar19 + 8))(puVar1,PVar14.unknown);
  }
  else if ((int)puVar16 == 0) {
    (**(code **)(lVar19 + 0x20))(puVar1,puVar2,PVar14.unknown);
    (**(code **)(lVar19 + 0x38))(puVar1,0,1,PVar14.unknown);
    goto LAB_1000159dc;
  }
  puVar13 = &DAT_10075ecd8;
  FUN_1000025c4();
  _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(puVar13 + -8) + 0x40));
LAB_1000159dc:
  puVar13 = &DAT_10075ece0;
  FUN_1000025c4();
  iVar11 = *(int *)(puVar13 + 0x1c);
  uVar17 = *(undefined8 *)(puVar1 + iVar11);
  *(undefined8 *)(puVar1 + iVar11) = *(undefined8 *)(puVar2 + iVar11);
  _swift_release(uVar17);
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x24));
  uVar7 = *(undefined1 *)((long)(param_2 + *(int *)(param_3 + 0x24)) + 8);
  uVar17 = *puVar3;
  *puVar3 = *(undefined8 *)(param_2 + *(int *)(param_3 + 0x24));
  *(undefined1 *)(puVar3 + 1) = uVar7;
  _swift_release(uVar17);
  *(undefined8 *)(param_1 + *(int *)(param_3 + 0x28)) =
       *(undefined8 *)(param_2 + *(int *)(param_3 + 0x28));
  return param_1;
}

