// rea decompile_all
// name: FUN_1001557ac
// address: 0x1001557ac
// body: available
// range: 0x1001557ac-0x100155baf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001557ac(undefined1 *param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  ColorResource CVar4;
  _StringGuts _Var5;
  ulong uVar6;
  undefined *puVar7;
  undefined *puVar8;
  Color CVar9;
  long extraout_x8;
  byte *pbVar10;
  long lVar11;
  _StringGuts _Var12;
  undefined1 uVar13;
  ColorResource CVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined *local_230;
  long lStack_228;
  undefined *local_220;
  undefined1 *puStack_218;
  undefined7 uStack_210;
  undefined1 local_209;
  undefined7 uStack_208;
  undefined1 uStack_201;
  undefined7 uStack_200;
  undefined1 local_1f9;
  undefined7 uStack_1f8;
  undefined1 uStack_1f1;
  undefined7 uStack_1f0;
  undefined1 local_1e9;
  undefined7 uStack_1e8;
  undefined1 uStack_1e1;
  undefined7 uStack_1e0;
  undefined1 local_1d9;
  undefined7 uStack_1d8;
  undefined1 uStack_1d1;
  undefined7 uStack_1d0;
  undefined8 local_1c9;
  undefined1 local_1c0;
  undefined4 uStack_1be;
  undefined3 uStack_1ba;
  undefined4 uStack_1b7;
  undefined3 uStack_1b3;
  ulong local_1b0 [3];
  undefined4 local_198;
  undefined4 local_194;
  undefined *local_190;
  code *pcStack_188;
  undefined *local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined4 uStack_14f;
  undefined *local_148;
  code *pcStack_140;
  undefined *local_138;
  undefined1 local_130;
  undefined4 uStack_12f;
  undefined8 local_128;
  undefined1 auStack_120 [24];
  long local_108;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  CVar4 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar11 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  CVar14.unknown = (undefined *)((long)&local_230 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  uStack_e8 = param_2[0x15];
  local_f0 = param_2[0x14];
  uStack_d8 = param_2[0x17];
  uStack_e0 = param_2[0x16];
  uStack_c8 = param_2[0x19];
  local_d0 = param_2[0x18];
  local_c0 = *(undefined1 *)(param_2 + 0x1a);
  local_b0 = local_f0;
  uStack_a8 = uStack_e8;
  uStack_a0 = uStack_e0;
  uStack_98 = uStack_d8;
  local_90 = local_d0;
  uStack_88 = uStack_c8;
  local_80 = local_c0;
  FUN_10005b688(&local_b0,FUN_10005afb4);
  FUN_1001881b4(auStack_120);
  FUN_10005b688(&local_f0,FUN_10005b054);
  lVar15 = *(long *)(local_108 + 0x10);
  if (lVar15 != 0) {
    local_230 = CVar14.unknown;
    lStack_228 = lVar11;
    local_220 = CVar4.unknown;
    puStack_218 = param_1;
    _swift_bridgeObjectRetain();
    pbVar10 = (byte *)(local_108 + 0x20);
    do {
      bVar2 = *pbVar10;
      if (bVar2 < 4) {
        if (1 < bVar2) {
          _Var12.unknown = (undefined1 *)0xe900000000000073;
          if (bVar2 != 2) {
            _Var12.unknown = (undefined1 *)0xe600000000000000;
          }
          _Var5.unknown = (undefined *)0x74756374726f6873;
          if (bVar2 != 2) {
            _Var5.unknown = (undefined *)0x726f7272696d;
          }
          goto LAB_10015593c;
        }
        if (bVar2 == 0) {
          _Var12.unknown = (undefined *)0xe800000000000000;
          _Var5.unknown = (undefined *)0x7261646e656c6163;
          goto LAB_10015593c;
        }
        _swift_bridgeObjectRelease(&DAT_e500000000000000);
LAB_10015599c:
        FUN_1000360f8(auStack_120);
        FUN_1000360f8(auStack_120);
        param_1 = puStack_218;
        CVar4.unknown = local_220;
        lVar11 = lStack_228;
        CVar14.unknown = local_230;
        goto LAB_1001559b4;
      }
      puVar1 = (undefined1 *)0xe900000000000073;
      if (bVar2 != 5) {
        puVar1 = (undefined1 *)0xe800000000000000;
      }
      puVar7 = (undefined *)0x7070416b63697571;
      if (bVar2 != 5) {
        puVar7 = (undefined *)0x7473694c6f646f74;
      }
      _Var12.unknown = &DAT_e500000000000000;
      if (bVar2 != 4) {
        _Var12.unknown = puVar1;
      }
      _Var5.unknown = (undefined *)0x7365746f6e;
      if (bVar2 != 4) {
        _Var5.unknown = puVar7;
      }
LAB_10015593c:
      bVar3 = Swift::_stringCompareWithSmolCheck(_Var5,_Var12,(_StringComparisonResult)0x6d);
      _swift_bridgeObjectRelease(_Var12.unknown);
      if (bVar3) goto LAB_10015599c;
      lVar15 = lVar15 + -1;
      pbVar10 = pbVar10 + 1;
    } while (lVar15 != 0);
    FUN_1000360f8(auStack_120);
    param_1 = puStack_218;
    CVar4.unknown = local_220;
    lVar11 = lStack_228;
    CVar14.unknown = local_230;
  }
  uVar6 = 0;
  FUN_1000360f8();
  FUN_100154620();
  if ((uVar6 & 1) == 0) {
    uVar13 = 0;
  }
  else {
LAB_1001559b4:
    uVar13 = 1;
  }
  puVar7 = &DAT_1007139a8;
  _swift_allocObject(&DAT_1007139a8,0xe1,7);
  uVar16 = param_2[0x14];
  uVar18 = param_2[0x17];
  uVar17 = param_2[0x16];
  *(undefined8 *)(puVar7 + 0xb8) = param_2[0x15];
  *(undefined8 *)(puVar7 + 0xb0) = uVar16;
  *(undefined8 *)(puVar7 + 200) = uVar18;
  *(undefined8 *)(puVar7 + 0xc0) = uVar17;
  uVar16 = param_2[0x18];
  *(undefined8 *)(puVar7 + 0xd8) = param_2[0x19];
  *(undefined8 *)(puVar7 + 0xd0) = uVar16;
  puVar7[0xe0] = *(undefined1 *)(param_2 + 0x1a);
  uVar16 = param_2[0xc];
  uVar18 = param_2[0xf];
  uVar17 = param_2[0xe];
  *(undefined8 *)(puVar7 + 0x78) = param_2[0xd];
  *(undefined8 *)(puVar7 + 0x70) = uVar16;
  *(undefined8 *)(puVar7 + 0x88) = uVar18;
  *(undefined8 *)(puVar7 + 0x80) = uVar17;
  uVar16 = param_2[0x10];
  uVar18 = param_2[0x13];
  uVar17 = param_2[0x12];
  *(undefined8 *)(puVar7 + 0x98) = param_2[0x11];
  *(undefined8 *)(puVar7 + 0x90) = uVar16;
  *(undefined8 *)(puVar7 + 0xa8) = uVar18;
  *(undefined8 *)(puVar7 + 0xa0) = uVar17;
  uVar16 = param_2[4];
  uVar18 = param_2[7];
  uVar17 = param_2[6];
  *(undefined8 *)(puVar7 + 0x38) = param_2[5];
  *(undefined8 *)(puVar7 + 0x30) = uVar16;
  *(undefined8 *)(puVar7 + 0x48) = uVar18;
  *(undefined8 *)(puVar7 + 0x40) = uVar17;
  uVar16 = param_2[8];
  uVar18 = param_2[0xb];
  uVar17 = param_2[10];
  *(undefined8 *)(puVar7 + 0x58) = param_2[9];
  *(undefined8 *)(puVar7 + 0x50) = uVar16;
  *(undefined8 *)(puVar7 + 0x68) = uVar18;
  *(undefined8 *)(puVar7 + 0x60) = uVar17;
  uVar16 = *param_2;
  uVar18 = param_2[3];
  uVar17 = param_2[2];
  *(undefined8 *)(puVar7 + 0x18) = param_2[1];
  *(undefined8 *)(puVar7 + 0x10) = uVar16;
  *(undefined8 *)(puVar7 + 0x28) = uVar18;
  *(undefined8 *)(puVar7 + 0x20) = uVar17;
  FUN_1001561a0(param_2);
  if (DAT_100759d48 != -1) {
    _swift_once(&DAT_100759d48,FUN_1001bab7c);
  }
  puVar8 = CVar4.unknown;
  FUN_100009074(CVar4.unknown,&DAT_100782d88);
  (**(code **)(lVar11 + 0x10))(CVar14.unknown,puVar8,CVar4.unknown);
  CVar9 = SwiftUI::Color::init(CVar14);
  local_1b0[0] = local_1b0[0] & 0xffffffffffffff00;
  SwiftUI::State::init(&local_168,local_1b0,PTR___type_metadata_for_Swift_Bool_100701758);
  local_128 = local_160;
  uStack_1d1 = (undefined1)local_168;
  local_1b0[0] = 0x7061687372616567;
  local_1b0[1] = 0xee006c6c69662e65;
  local_1b0[2] = 0x402a000000000000;
  local_198 = CONCAT31((int3)uStack_1b7,1);
  local_194 = CONCAT31(uStack_1b3,(char)((uint)uStack_1b7 >> 0x18));
  local_174 = CONCAT31(uStack_1ba,(char)((uint)uStack_1be >> 0x18));
  *param_1 = uVar13;
  pcStack_188 = FUN_100156198;
  local_178 = CONCAT31((int3)uStack_1be,(undefined1)local_168);
  local_170 = local_160;
  local_168 = 0x7061687372616567;
  uStack_201 = 0x65;
  uStack_200 = 0xee006c6c69662e;
  local_209 = 0x67;
  uStack_208 = 0x70616873726165;
  local_1c9 = local_160;
  uStack_1d0 = (undefined7)(CONCAT44(local_174,local_178) >> 8);
  local_1d9 = SUB81(puVar7,0);
  uStack_1d8 = (undefined7)((ulong)puVar7 >> 8);
  uStack_1e1 = 0x98;
  uStack_1e0 = 0x1001561;
  local_1e9 = SUB81(CVar9.unknown,0);
  uStack_1e8 = (undefined7)((ulong)CVar9.unknown >> 8);
  uStack_1f1 = 1;
  uStack_1f0 = (undefined7)(CONCAT44(local_194,local_198) >> 8);
  local_1f9 = 0;
  uStack_1f8 = 0x402a0000000000;
  *(undefined8 *)(param_1 + 9) = 0x6570616873726165;
  *(ulong *)(param_1 + 1) = CONCAT17(0x67,uStack_210);
  *(undefined8 *)(param_1 + 0x48) = local_160;
  *(ulong *)(param_1 + 0x40) = CONCAT71(uStack_1d0,uStack_1d1);
  *(ulong *)(param_1 + 0x39) = CONCAT17(uStack_1d1,uStack_1d8);
  *(ulong *)(param_1 + 0x31) = CONCAT17(local_1d9,0x1001561);
  *(ulong *)(param_1 + 0x29) = CONCAT17(0x98,uStack_1e8);
  *(ulong *)(param_1 + 0x21) = CONCAT17(local_1e9,uStack_1f0);
  *(undefined8 *)(param_1 + 0x19) = 0x1402a0000000000;
  *(undefined8 *)(param_1 + 0x11) = 0xee006c6c69662e;
  local_160 = 0xee006c6c69662e65;
  uStack_158 = 0x402a000000000000;
  local_150 = 1;
  uStack_14f = uStack_1b7;
  pcStack_140 = FUN_100156198;
  local_130 = uStack_1d1;
  uStack_12f = uStack_1be;
  local_1c0 = uVar13;
  local_190 = CVar9.unknown;
  local_180 = puVar7;
  local_148 = CVar9.unknown;
  local_138 = puVar7;
  FUN_10004eacc(local_1b0);
  FUN_10004eb68(&local_168);
  return;
}

