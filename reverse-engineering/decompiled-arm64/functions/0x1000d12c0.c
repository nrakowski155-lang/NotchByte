// rea decompile_all
// name: FUN_1000d12c0
// address: 0x1000d12c0
// body: available
// range: 0x1000d12c0-0x1000d15a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d12c0(undefined8 *param_1,long param_2,undefined8 param_3,uint param_4,ulong param_5)

{
  long lVar1;
  Design DVar2;
  undefined *puVar3;
  LocalizedStringKey LVar4;
  Text TVar5;
  undefined7 extraout_var;
  Font FVar6;
  Text TVar7;
  undefined8 uVar8;
  ulong uVar9;
  long extraout_x8;
  ulong uVar10;
  Text TVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  String stringLiteral;
  String stringLiteral_00;
  undefined8 uStack_b0;
  undefined2 auStack_a8 [4];
  undefined *local_a0 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar3 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uStack_68 = *(undefined8 *)(param_2 + 0x20);
  local_70 = *(undefined8 *)(param_2 + 0x18);
  uStack_88 = *(undefined8 *)(param_2 + 0x20);
  local_90 = *(undefined8 *)(param_2 + 0x18);
  puVar3 = &DAT_100761e40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar3);
  if (local_78 < 1) {
    TVar7.unknown = (undefined *)0x0;
    TVar11.unknown = (undefined *)0x0;
    uVar13 = 0;
    uVar9 = 0;
    uVar14 = 0;
  }
  else {
    uVar8 = 0x80000001005a54e0;
    stringLiteral.bridgeObject = (void *)0x80000001005a54e0;
    stringLiteral.str = (char *)0xd000000000000015;
    LVar4 = SwiftUI::LocalizedStringKey::init(stringLiteral);
    *(undefined2 *)((long)auStack_a8 + lVar1) = 0x100;
    *(undefined8 *)((long)&uStack_b0 + lVar1) = 0;
    param_4 = param_4 & 1;
    TVar5 = SwiftUI::Text::_init(LVar4);
    local_a0[0] = puVar3;
    DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,DVar2.value) + -8) + 0x38))
              ((long)local_a0 + lVar1,1,1,CONCAT71(extraout_var,DVar2.value));
    FVar6 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
    FUN_100009a38((long)local_a0 + lVar1,&DAT_10075e588);
    uVar9 = (ulong)(param_4 & 1);
    TVar11 = TVar5;
    uVar14 = uVar8;
    TVar7 = SwiftUI::Text::_font(FVar6.unknown);
    uVar10 = uVar9;
    _swift_release(FVar6.unknown);
    puVar3 = local_a0[0];
    param_4 = param_4 & 1;
    FUN_10000e010(TVar5.unknown,uVar8);
    _swift_bridgeObjectRelease(param_5);
    uVar13 = (ulong)((uint)uVar14 & 1);
    uVar14 = 0x3fe8000000000000;
    param_5 = uVar10;
  }
  uStack_88 = uStack_68;
  local_90 = local_70;
  SwiftUI::State::get_wrappedValue((State)(char)puVar3);
  if (local_78 < 2) {
    TVar5.unknown = (undefined *)0x0;
    uVar8 = 0;
    uVar10 = 0;
    param_5 = 0;
    uVar12 = 0;
  }
  else {
    uVar8 = 0x80000001005a54b0;
    stringLiteral_00.bridgeObject = (void *)0x80000001005a54b0;
    stringLiteral_00.str = (char *)0xd000000000000023;
    LVar4 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
    *(undefined2 *)((long)auStack_a8 + lVar1) = 0x100;
    *(undefined8 *)((long)&uStack_b0 + lVar1) = 0;
    param_4 = param_4 & 1;
    TVar5 = SwiftUI::Text::_init(LVar4);
    uVar10 = (ulong)(param_4 & 1);
    uVar12 = 0x3fe0000000000000;
  }
  *param_1 = TVar7.unknown;
  param_1[1] = TVar11.unknown;
  param_1[2] = uVar13;
  param_1[3] = uVar9;
  param_1[4] = uVar14;
  param_1[5] = TVar5.unknown;
  param_1[6] = uVar8;
  param_1[7] = uVar10;
  param_1[8] = param_5;
  param_1[9] = uVar12;
  FUN_100029a4c(TVar7.unknown,TVar11.unknown,uVar13,uVar9,uVar14);
  FUN_100029a4c(TVar5.unknown,uVar8,uVar10,param_5,uVar12);
  FUN_100029af0(TVar5.unknown,uVar8,uVar10,param_5,uVar12);
  FUN_100029af0(TVar7.unknown,TVar11.unknown,uVar13,uVar9,uVar14);
  return;
}

