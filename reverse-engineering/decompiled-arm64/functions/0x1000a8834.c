// rea decompile_all
// name: FUN_1000a8834
// address: 0x1000a8834
// body: available
// range: 0x1000a8834-0x1000a8b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a8834(long param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  LocalizedStringKey LVar7;
  undefined *puVar8;
  ulong uVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long extraout_x12;
  long extraout_x12_00;
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  String stringLiteral;
  String stringLiteral_00;
  undefined1 auStack_80 [8];
  long local_78;
  long local_70;
  undefined1 *local_68;
  
  puVar6 = &DAT_100763938;
  local_70 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  local_68 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  puVar6 = &DAT_10075e4b8;
  FUN_1000025c4();
  lVar14 = *(long *)(puVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar10 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_78 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12_00;
  stringLiteral.bridgeObject = (void *)0xed000073676e6974;
  stringLiteral.str = (char *)0x746553206e65704f;
  LVar7 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  puVar8 = &DAT_10070b2b8;
  _swift_allocObject(&DAT_10070b2b8,0xc1,7);
  uVar15 = param_2[0x10];
  uVar17 = param_2[0x13];
  uVar16 = param_2[0x12];
  *(undefined8 *)(puVar8 + 0x98) = param_2[0x11];
  *(undefined8 *)(puVar8 + 0x90) = uVar15;
  *(undefined8 *)(puVar8 + 0xa8) = uVar17;
  *(undefined8 *)(puVar8 + 0xa0) = uVar16;
  uVar15 = param_2[0x14];
  *(undefined8 *)(puVar8 + 0xb8) = param_2[0x15];
  *(undefined8 *)(puVar8 + 0xb0) = uVar15;
  puVar8[0xc0] = *(undefined1 *)(param_2 + 0x16);
  uVar15 = param_2[8];
  uVar17 = param_2[0xb];
  uVar16 = param_2[10];
  *(undefined8 *)(puVar8 + 0x58) = param_2[9];
  *(undefined8 *)(puVar8 + 0x50) = uVar15;
  *(undefined8 *)(puVar8 + 0x68) = uVar17;
  *(undefined8 *)(puVar8 + 0x60) = uVar16;
  uVar15 = param_2[0xc];
  uVar17 = param_2[0xf];
  uVar16 = param_2[0xe];
  *(undefined8 *)(puVar8 + 0x78) = param_2[0xd];
  *(undefined8 *)(puVar8 + 0x70) = uVar15;
  *(undefined8 *)(puVar8 + 0x88) = uVar17;
  *(undefined8 *)(puVar8 + 0x80) = uVar16;
  uVar15 = *param_2;
  uVar17 = param_2[3];
  uVar16 = param_2[2];
  *(undefined8 *)(puVar8 + 0x18) = param_2[1];
  *(undefined8 *)(puVar8 + 0x10) = uVar15;
  *(undefined8 *)(puVar8 + 0x28) = uVar17;
  *(undefined8 *)(puVar8 + 0x20) = uVar16;
  uVar15 = param_2[4];
  uVar17 = param_2[7];
  uVar16 = param_2[6];
  *(undefined8 *)(puVar8 + 0x38) = param_2[5];
  *(undefined8 *)(puVar8 + 0x30) = uVar15;
  *(undefined8 *)(puVar8 + 0x48) = uVar17;
  *(undefined8 *)(puVar8 + 0x40) = uVar16;
  FUN_1000a9520(param_2);
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar7);
  uVar11 = param_2[0x12];
  uVar2 = *(undefined1 *)(param_2 + 0x13);
  FUN_10000a1a8(uVar11,uVar2);
  uVar9 = uVar11;
  FUN_100188830(uVar11,uVar2);
  FUN_10000a20c(uVar11,uVar2);
  bVar1 = (uVar9 & 1) == 0;
  if (bVar1) {
    stringLiteral_00.bridgeObject = (void *)0xeb000000006c6169;
    stringLiteral_00.str = (char *)0x7254207472617453;
    LVar7 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
    puVar8 = &DAT_10070b2e0;
    _swift_allocObject(&DAT_10070b2e0,0xc1,7);
    uVar15 = param_2[0x10];
    uVar17 = param_2[0x13];
    uVar16 = param_2[0x12];
    *(undefined8 *)(puVar8 + 0x98) = param_2[0x11];
    *(undefined8 *)(puVar8 + 0x90) = uVar15;
    *(undefined8 *)(puVar8 + 0xa8) = uVar17;
    *(undefined8 *)(puVar8 + 0xa0) = uVar16;
    uVar15 = param_2[0x14];
    *(undefined8 *)(puVar8 + 0xb8) = param_2[0x15];
    *(undefined8 *)(puVar8 + 0xb0) = uVar15;
    puVar8[0xc0] = *(undefined1 *)(param_2 + 0x16);
    uVar15 = param_2[8];
    uVar17 = param_2[0xb];
    uVar16 = param_2[10];
    *(undefined8 *)(puVar8 + 0x58) = param_2[9];
    *(undefined8 *)(puVar8 + 0x50) = uVar15;
    *(undefined8 *)(puVar8 + 0x68) = uVar17;
    *(undefined8 *)(puVar8 + 0x60) = uVar16;
    uVar15 = param_2[0xc];
    uVar17 = param_2[0xf];
    uVar16 = param_2[0xe];
    *(undefined8 *)(puVar8 + 0x78) = param_2[0xd];
    *(undefined8 *)(puVar8 + 0x70) = uVar15;
    *(undefined8 *)(puVar8 + 0x88) = uVar17;
    *(undefined8 *)(puVar8 + 0x80) = uVar16;
    uVar15 = *param_2;
    uVar17 = param_2[3];
    uVar16 = param_2[2];
    *(undefined8 *)(puVar8 + 0x18) = param_2[1];
    *(undefined8 *)(puVar8 + 0x10) = uVar15;
    *(undefined8 *)(puVar8 + 0x28) = uVar17;
    *(undefined8 *)(puVar8 + 0x20) = uVar16;
    uVar15 = param_2[4];
    uVar17 = param_2[7];
    uVar16 = param_2[6];
    *(undefined8 *)(puVar8 + 0x38) = param_2[5];
    *(undefined8 *)(puVar8 + 0x30) = uVar15;
    *(undefined8 *)(puVar8 + 0x48) = uVar17;
    *(undefined8 *)(puVar8 + 0x40) = uVar16;
    FUN_1000a9520(param_2);
    (extension_SwiftUI)::SwiftUI::Button::_init(LVar7);
  }
  (**(code **)(lVar14 + 0x38))(lVar13,!bVar1,1,puVar6);
  lVar3 = local_78;
  pcVar12 = *(code **)(lVar14 + 0x10);
  (*pcVar12)(local_78,lVar10,puVar6);
  puVar5 = local_68;
  FUN_100009848(lVar13,local_68,&DAT_100763938);
  lVar4 = local_70;
  (*pcVar12)(local_70,lVar3,puVar6);
  puVar8 = &DAT_100763940;
  FUN_1000025c4();
  FUN_100009848(puVar5,lVar4 + *(int *)(puVar8 + 0x30),&DAT_100763938);
  FUN_100009a38(lVar13,&DAT_100763938);
  pcVar12 = *(code **)(lVar14 + 8);
  (*pcVar12)(lVar10,puVar6);
  FUN_100009a38(puVar5,&DAT_100763938);
  (*pcVar12)(lVar3,puVar6);
  return;
}

