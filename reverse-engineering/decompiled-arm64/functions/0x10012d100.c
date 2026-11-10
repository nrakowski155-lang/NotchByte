// rea decompile_all
// name: FUN_10012d100
// address: 0x10012d100
// body: available
// range: 0x10012d100-0x10012d41b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012d100(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  Design DVar6;
  uint uVar7;
  undefined *puVar8;
  undefined7 extraout_var;
  undefined *puVar10;
  Text TVar11;
  Font FVar12;
  Text TVar13;
  Text TVar14;
  undefined *puVar15;
  long lVar16;
  long extraout_x8;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  code *pcVar20;
  long lVar21;
  ulong uVar22;
  CGFloat size;
  String systemName;
  undefined *local_90;
  undefined *local_88;
  undefined *local_80;
  ulong local_70;
  undefined *puStack_68;
  long lVar9;
  
  puVar8 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar21 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  bVar2 = *(byte *)(param_2 + 0x10);
  uVar22 = (ulong)bVar2;
  pvVar17 = (void *)0xea00000000006574;
  pvVar18 = (void *)0x80000001005a7420;
  pcVar3 = (char *)0xd000000000000014;
  if (bVar2 != 5) {
    pvVar18 = (void *)0xe900000000000074;
    pcVar3 = (char *)0x73696c6b63656863;
  }
  pvVar19 = (void *)0xef6c6c69662e6172;
  pcVar4 = (char *)0x656d61632e626577;
  if (bVar2 != 3) {
    pvVar19 = (void *)0xe900000000000074;
    pcVar4 = (char *)0x7865742e65746f6e;
  }
  if (bVar2 < 5) {
    pvVar18 = pvVar19;
    pcVar3 = pcVar4;
  }
  pcVar4 = (char *)0x6f6e2e636973756d;
  if (bVar2 != 1) {
    pvVar17 = (void *)0xe800000000000000;
    pcVar4 = (char *)0x73656c6b72617073;
  }
  pcVar1 = (char *)0x7261646e656c6163;
  if (bVar2 != 0) {
    pcVar1 = pcVar4;
  }
  pvVar19 = (void *)0xe800000000000000;
  if (bVar2 != 0) {
    pvVar19 = pvVar17;
  }
  if (bVar2 < 3) {
    pvVar18 = pvVar19;
    pcVar3 = pcVar1;
  }
  systemName.bridgeObject = pvVar18;
  systemName.str = pcVar3;
  local_80 = (undefined *)SwiftUI::Image::init(systemName);
  DVar6 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar9 = CONCAT71(extraout_var,DVar6.value);
  pcVar20 = *(code **)(*(long *)(lVar9 + -8) + 0x38);
  lVar16 = lVar9;
  (*pcVar20)(lVar21,1,1,lVar9);
  size.unknown = (undefined *)0x4030000000000000;
  local_88 = (undefined *)SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  puVar8 = &DAT_10075e588;
  FUN_100009a38(lVar21);
  puVar10 = &DAT_10061fb78;
  _swift_getKeyPath();
  local_90 = puVar10;
  FUN_10019bf84();
  local_70 = uVar22;
  puStack_68 = puVar8;
  FUN_100009414();
  uVar7 = (uint)uVar22;
  puVar8 = PTR___type_metadata_for_Swift_String_100701480;
  TVar11 = SwiftUI::Text::_init();
  SwiftUI::Font::Weight::get_semibold((Weight)TVar11.unknown);
  (*pcVar20)(lVar21,1,1,lVar9);
  FVar12 = SwiftUI::Font::_system(size,(Font)0x0);
  FUN_100009a38(lVar21,&DAT_10075e588);
  uVar22 = (ulong)(uVar7 & 1);
  TVar14 = TVar11;
  puVar15 = puVar8;
  TVar13 = SwiftUI::Text::_font(FVar12.unknown);
  _swift_release(FVar12.unknown);
  FUN_10000e010(TVar11.unknown,puVar8,uVar7 & 1);
  _swift_bridgeObjectRelease(lVar16);
  puVar5 = local_80;
  puVar10 = local_88;
  puVar8 = local_90;
  *param_1 = local_80;
  param_1[1] = local_90;
  param_1[2] = local_88;
  param_1[3] = TVar13.unknown;
  param_1[4] = TVar14.unknown;
  uVar7 = (uint)puVar15 & 1;
  *(char *)(param_1 + 5) = (char)uVar7;
  param_1[6] = uVar22;
  _swift_retain();
  _swift_retain(puVar8);
  _swift_retain(puVar10);
  FUN_10000e000(TVar13.unknown,TVar14.unknown,uVar7);
  _swift_bridgeObjectRetain(uVar22);
  FUN_10000e010(TVar13.unknown,TVar14.unknown,uVar7);
  _swift_release(puVar10);
  _swift_release(puVar8);
  _swift_release(puVar5);
  _swift_bridgeObjectRelease(uVar22);
  return;
}

