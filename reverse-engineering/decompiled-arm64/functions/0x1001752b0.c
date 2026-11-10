// rea decompile_all
// name: FUN_1001752b0
// address: 0x1001752b0
// body: available
// range: 0x1001752b0-0x10017554b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001752b0(long *param_1)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  URL UVar5;
  long extraout_x8;
  long extraout_x12;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long local_b0;
  long lStack_a8;
  long *local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined1 local_88;
  long local_80;
  long lStack_78;
  undefined1 local_70;
  
  lVar3 = 0;
  local_a0 = param_1;
  FUN_100174e64();
  lVar6 = *(long *)(lVar3 + -8);
  lVar9 = *(long *)(lVar6 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)&local_b0 - (lVar9 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100765be0;
  local_b0 = lVar13;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar5 = Foundation::URL::typeMetadataAccessor();
  lVar15 = *(long *)(UVar5.unknown + -8);
  lVar11 = *(long *)(lVar15 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar13 - (lVar11 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar10 - extraout_x12;
  FUN_100174f1c(lVar13);
  lVar3 = lVar13;
  (**(code **)(lVar15 + 0x30))(lVar13,1,UVar5.unknown);
  if ((int)lVar3 == 1) {
    FUN_100009a38(lVar13,&DAT_100765be0);
    local_98 = (code *)0x0;
    puStack_90 = (undefined *)0x0;
    local_88 = 1;
    FUN_1000025c4(&DAT_10076a570);
    FUN_100175940();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
              ((Storage)((char)&stack0xfffffffffffffff0 + 0x78));
  }
  else {
    pcVar7 = *(code **)(lVar15 + 0x20);
    (*pcVar7)(lVar8,lVar13,UVar5.unknown);
    (**(code **)(lVar15 + 0x10))(lVar10,lVar8,UVar5.unknown);
    lVar3 = local_b0;
    FUN_100009368();
    bVar1 = *(byte *)(lVar15 + 0x50);
    uVar14 = (ulong)bVar1 + 0x10 & ((ulong)bVar1 ^ 0xffffffffffffffff);
    bVar2 = *(byte *)(lVar6 + 0x50);
    uVar12 = lVar11 + (ulong)bVar2 + uVar14 & ((ulong)bVar2 ^ 0xffffffffffffffff);
    puVar4 = &DAT_100714ae0;
    _swift_allocObject(&DAT_100714ae0,uVar12 + lVar9,bVar1 | bVar2 | 7);
    (*pcVar7)(puVar4 + uVar14,lVar10,UVar5.unknown);
    FUN_100175a80(lVar3,puVar4 + uVar12);
    local_98 = FUN_100175ac4;
    local_88 = 0;
    puStack_90 = puVar4;
    FUN_1000025c4(&DAT_10076a570);
    FUN_100175940();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
              ((Storage)((char)&stack0xfffffffffffffff0 + 0x78));
    lStack_a8 = lStack_78;
    local_b0 = local_80;
    (**(code **)(lVar15 + 8))(lVar8,UVar5.unknown);
    local_80 = local_b0;
    lStack_78 = lStack_a8;
  }
  local_a0[1] = lStack_78;
  *local_a0 = local_80;
  *(undefined1 *)(local_a0 + 2) = local_70;
  return;
}

