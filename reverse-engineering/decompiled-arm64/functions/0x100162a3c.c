// rea decompile_all
// name: FUN_100162a3c
// address: 0x100162a3c
// body: available
// range: 0x100162a3c-0x100162cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100162a3c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  _StringGuts _Var8;
  undefined *puVar9;
  undefined7 extraout_var;
  Alignment AVar10;
  undefined *puVar11;
  long extraout_x8;
  _StringGuts _Var12;
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined8 auStack_140 [2];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar6 = 0;
  FUN_10014eb74();
  lVar7 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10014395c();
  FUN_10049b258((long)&local_130 + lVar2,param_2,param_3,param_4,param_5 & 1,lVar6,lVar7);
  bVar1 = *(byte *)((long)&local_120 + lVar2);
  FUN_10001d390((long)&local_130 + lVar2);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      _Var12.unknown = (undefined *)0x80000001005a1d00;
      _Var8.unknown = (undefined *)0xd000000000000011;
    }
    else {
      _Var8.unknown = (undefined *)0x7365766177;
      _Var12.unknown = &DAT_e500000000000000;
    }
  }
  else {
    if (bVar1 != 2) {
      bVar5 = true;
      _Var12.unknown = (undefined *)0xe300000000000000;
      goto LAB_100162b64;
    }
    _Var8.unknown = (undefined *)0x6e69746172626976;
    _Var12.unknown = (undefined *)0xef656c6372694367;
  }
  bVar5 = Swift::_stringCompareWithSmolCheck(_Var8,_Var12,(_StringComparisonResult)0x67);
LAB_100162b64:
  _swift_bridgeObjectRelease(_Var12.unknown);
  puVar9 = &DAT_100714620;
  _swift_allocObject(&DAT_100714620,0x38,7);
  *(undefined8 *)(puVar9 + 0x10) = param_2;
  *(undefined8 *)(puVar9 + 0x18) = param_3;
  *(undefined8 *)(puVar9 + 0x20) = param_4;
  puVar9[0x28] = param_5 & 1;
  puVar9[0x29] = bVar5;
  *(undefined8 *)(puVar9 + 0x30) = 0x4070e00000000000;
  local_90 = (code *)0x0;
  _swift_retain(param_2);
  FUN_10001d688(param_3,param_4,param_5 & 1);
  puVar11 = PTR___type_metadata_for_Swift_Double_100701798;
  AVar10.unknown._0_1_ = SwiftUI::State::init(&local_130,&local_90);
  uVar4 = uStack_128;
  uVar3 = local_130;
  AVar10.unknown._1_7_ = extraout_var;
  AVar10 = SwiftUI::Alignment::get_topLeading(AVar10);
  local_90 = FUN_100167464;
  uStack_78 = 0x4069000000000000;
  local_80 = 0x4080400000000000;
  local_70 = uVar3;
  local_68 = uVar4;
  puStack_88 = puVar9;
  *(undefined **)((long)auStack_140 + lVar2) = AVar10.unknown;
  *(undefined **)((long)auStack_140 + lVar2 + 8) = puVar11;
  auStack_148[lVar2] = 0;
  *(undefined8 *)((long)&uStack_150 + lVar2) = 0x7ff0000000000000;
  auStack_158[lVar2] = 1;
  *(undefined8 *)((long)&uStack_160 + lVar2) = 0;
  FUN_1000bfb40(&local_130,0,1,0,1,0,1,0,1);
  _swift_release(puVar9);
  _swift_release(uVar4);
  param_1[0xd] = uStack_c8;
  param_1[0xc] = local_d0;
  param_1[0xf] = uStack_b8;
  param_1[0xe] = uStack_c0;
  param_1[0x11] = uStack_a8;
  param_1[0x10] = local_b0;
  param_1[0x13] = uStack_98;
  param_1[0x12] = uStack_a0;
  param_1[5] = uStack_108;
  param_1[4] = local_110;
  param_1[7] = uStack_f8;
  param_1[6] = uStack_100;
  param_1[9] = uStack_e8;
  param_1[8] = local_f0;
  param_1[0xb] = uStack_d8;
  param_1[10] = uStack_e0;
  param_1[1] = uStack_128;
  *param_1 = local_130;
  param_1[3] = uStack_118;
  param_1[2] = local_120;
  return;
}

