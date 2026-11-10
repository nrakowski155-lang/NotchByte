// rea decompile_all
// name: FUN_100032084
// address: 0x100032084
// body: available
// range: 0x100032084-0x100032283 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100032084(char *param_1,byte *param_2,long param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  UUID UVar5;
  long lVar6;
  undefined *puVar7;
  code *pcVar8;
  undefined8 uVar9;
  long extraout_x8;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  
  UVar5 = Foundation::UUID::typeMetadataAccessor();
  lVar16 = *(long *)(UVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar11 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  FUN_1000337ac();
  lVar15 = *(long *)(lVar6 + -8);
  lVar13 = *(long *)(lVar15 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)puVar11 - (lVar13 + 0xfU & 0xfffffffffffffff0);
  if ((*param_1 == '\x01') && ((*param_2 & 1) == 0)) {
    FUN_100009368(param_3,lVar12,FUN_1000337ac);
    uVar10 = (ulong)*(byte *)(lVar15 + 0x50);
    uVar14 = uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff);
    puVar7 = &DAT_1007055a0;
    _swift_allocObject(&DAT_1007055a0,uVar14 + lVar13,uVar10 | 7);
    FUN_10003454c(lVar12,puVar7 + uVar14);
    FUN_10001a294(0x3fe3333333333333,FUN_100034bec,puVar7);
    _swift_release(puVar7);
    pcVar2 = *(code **)(param_3 + 0x78);
    uVar3 = *(undefined8 *)(param_3 + 0x80);
    uVar4 = *(undefined1 *)(param_3 + 0x88);
    FUN_1000086e8(pcVar2,uVar3,uVar4);
    pcVar8 = pcVar2;
    uVar9 = uVar3;
    FUN_1001867cc(pcVar2,uVar3,uVar4);
    FUN_1000087c0(pcVar2,uVar3,uVar4);
    FUN_1001867ac(puVar11);
    (*pcVar8)(puVar11);
    _swift_release(uVar9);
    (**(code **)(lVar16 + 8))(puVar11,UVar5.unknown);
    puVar1 = (undefined8 *)(param_3 + *(int *)(lVar6 + 0x44));
    pcVar2 = (code *)*puVar1;
    uVar3 = puVar1[1];
    uVar4 = *(undefined1 *)(puVar1 + 2);
    FUN_1000086e8(pcVar2,uVar3,uVar4);
    pcVar8 = pcVar2;
    uVar9 = uVar3;
    FUN_1001867f4(pcVar2,uVar3,uVar4);
    FUN_1000087c0(pcVar2,uVar3,uVar4);
    (*pcVar8)();
    _swift_release(uVar9);
  }
  return;
}

