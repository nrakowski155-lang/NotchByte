// rea decompile_all
// name: FUN_1000a98e8
// address: 0x1000a98e8
// body: available
// range: 0x1000a98e8-0x1000a9adf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_1000a98e8(long *param_1,long *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  bool bVar10;
  Date DVar11;
  undefined *puVar12;
  OpenURLAction OVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  code *pcVar19;
  
  uVar6 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar16 = *param_2;
  *param_1 = lVar16;
  if ((uVar6 >> 0x11 & 1) == 0) {
    iVar9 = *(int *)(param_3 + 0x14);
    DVar11 = Foundation::Date::typeMetadataAccessor();
    pcVar19 = *(code **)(*(long *)(DVar11.unknown + -8) + 0x10);
    (*pcVar19)((long)param_1 + (long)iVar9,(long)param_2 + (long)iVar9,DVar11.unknown);
    (*pcVar19)((long)param_1 + (long)*(int *)(param_3 + 0x18),
               (long)param_2 + (long)*(int *)(param_3 + 0x18),DVar11.unknown);
    iVar9 = *(int *)(param_3 + 0x20);
    puVar1 = (undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
    puVar2 = (undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
    *puVar1 = *puVar2;
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
    puVar3 = (undefined8 *)((long)param_1 + (long)iVar9);
    puVar4 = (undefined8 *)((long)param_2 + (long)iVar9);
    uVar15 = *puVar4;
    uVar5 = puVar4[1];
    uVar18 = puVar4[2];
    uVar7 = *(undefined1 *)((long)puVar4 + 0x19);
    uVar8 = *(undefined1 *)(puVar4 + 3);
    _swift_retain();
    FUN_1000110e4(uVar15,uVar5,uVar18,uVar8,uVar7);
    *puVar3 = uVar15;
    puVar3[1] = uVar5;
    puVar3[2] = uVar18;
    *(undefined1 *)(puVar3 + 3) = uVar8;
    *(undefined1 *)((long)puVar3 + 0x19) = uVar7;
    lVar17 = (long)*(int *)(param_3 + 0x24);
    puVar12 = &DAT_10075ecc0;
    FUN_1000025c4(&DAT_10075ecc0);
    lVar16 = (long)param_2 + lVar17;
    _swift_getEnumCaseMultiPayload(lVar16,puVar12);
    bVar10 = (int)lVar16 != 1;
    if (bVar10) {
      *(undefined8 *)((long)param_1 + lVar17) = *(undefined8 *)((long)param_2 + lVar17);
      _swift_retain();
    }
    else {
      OVar13 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar13.unknown + -8) + 0x10))
                ((long)param_1 + lVar17,(long)param_2 + lVar17,OVar13.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar17,puVar12,!bVar10);
    puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
    puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
    uVar15 = *puVar4;
    uVar5 = puVar4[1];
    uVar7 = *(undefined1 *)(puVar4 + 2);
    FUN_1000086e8(uVar15,uVar5,uVar7);
    *puVar3 = uVar15;
    puVar3[1] = uVar5;
    *(undefined1 *)(puVar3 + 2) = uVar7;
    iVar9 = *(int *)(param_3 + 0x30);
    puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
    puVar4 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
    uVar7 = *(undefined1 *)(puVar4 + 1);
    *puVar3 = *puVar4;
    *(undefined1 *)(puVar3 + 1) = uVar7;
    puVar3 = (undefined8 *)((long)param_1 + (long)iVar9);
    puVar4 = (undefined8 *)((long)param_2 + (long)iVar9);
    uVar15 = *puVar4;
    uVar7 = *(undefined1 *)(puVar4 + 1);
    _swift_retain();
    FUN_10000a1a8(uVar15,uVar7);
    *puVar3 = uVar15;
    *(undefined1 *)(puVar3 + 1) = uVar7;
  }
  else {
    uVar14 = (ulong)uVar6 & 0xff;
    param_1 = (long *)(lVar16 + (uVar14 + 0x10 & (uVar14 ^ 0xffffffffffffffff)));
    _swift_retain(lVar16);
  }
  return param_1;
}

