// rea decompile_all
// name: FUN_10024a2f0
// address: 0x10024a2f0
// body: available
// range: 0x10024a2f0-0x10024a553 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10024a2f0(undefined8 *param_1,undefined *param_2,undefined *param_3,char param_4,
                  long param_5)

{
  undefined8 *puVar1;
  bool bVar2;
  _StringGuts _Var3;
  undefined1 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  _StringGuts _Var8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined *local_f0;
  undefined8 uStack_e8;
  undefined8 local_d0;
  _StringGuts _Stack_c8;
  _StringGuts local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined7 local_77;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  
  lVar6 = *(long *)(param_5 + 0x10);
  uStack_e8 = 0;
  local_f0 = (undefined *)0x1;
  local_d0 = 0;
  _Stack_c8.unknown = (undefined *)0x0;
  if (lVar6 != 0) {
    uStack_e8 = 0;
    local_f0 = (undefined *)0x1;
    _swift_bridgeObjectRetain_n(param_5,2);
    uStack_88 = *(undefined8 *)(param_5 + 0x68);
    local_90 = *(undefined8 *)(param_5 + 0x60);
    uStack_80 = *(undefined8 *)(param_5 + 0x70);
    uStack_78 = (undefined1)*(undefined8 *)(param_5 + 0x78);
    uStack_6f = (undefined7)*(undefined8 *)(param_5 + 0x81);
    uStack_68 = (undefined1)((ulong)*(undefined8 *)(param_5 + 0x81) >> 0x38);
    local_77 = (undefined7)*(undefined8 *)(param_5 + 0x79);
    uStack_70 = (undefined1)((ulong)*(undefined8 *)(param_5 + 0x79) >> 0x38);
    _Stack_c8.unknown = *(undefined **)(param_5 + 0x28);
    local_d0 = *(undefined8 *)(param_5 + 0x20);
    uStack_b8 = *(undefined8 *)(param_5 + 0x38);
    local_c0.unknown = *(undefined **)(param_5 + 0x30);
    uStack_a8 = *(undefined8 *)(param_5 + 0x48);
    local_b0 = *(undefined8 *)(param_5 + 0x40);
    uStack_98 = *(undefined8 *)(param_5 + 0x58);
    uStack_a0 = *(undefined8 *)(param_5 + 0x50);
    lVar7 = 0x90;
    do {
      lVar6 = lVar6 + -1;
      if ((char)local_d0 == '\0') {
        _Var8.unknown = (undefined *)0xe300000000000000;
        _Var3.unknown = (undefined1 *)0x415352;
        if (param_4 != '\0') goto LAB_10024a3a0;
LAB_10024a3d8:
        puVar9 = (undefined *)0xe300000000000000;
        puVar4 = (undefined1 *)0x415352;
        if (_Var3.unknown != (undefined1 *)0x415352) goto LAB_10024a410;
LAB_10024a3ec:
        if (_Var8.unknown != puVar9) goto LAB_10024a410;
        FUN_100248d4c(&local_d0);
        _swift_bridgeObjectRelease(_Var8.unknown);
        _swift_bridgeObjectRelease(puVar9);
LAB_10024a440:
        if ((local_c0.unknown != (undefined *)0x0) &&
           (((_Stack_c8.unknown == param_2 && (local_c0.unknown == param_3)) ||
            (bVar2 = Swift::_stringCompareWithSmolCheck
                               (_Stack_c8,local_c0,(_StringComparisonResult)(__int8)param_2), bVar2)
            ))) {
          _swift_bridgeObjectRelease_n(param_5,2);
          uVar10 = CONCAT71(local_77,uStack_78);
          uVar5 = CONCAT71(uStack_6f,uStack_70);
          local_f0 = local_c0.unknown;
          uStack_e8 = uStack_b8;
          goto LAB_10024a520;
        }
      }
      else {
        _Var3.unknown = &DAT_00004345;
        if ((char)local_d0 != '\x01') {
          _Var3.unknown = (undefined1 *)0x504b4f;
        }
        _Var8.unknown = (undefined *)0xe200000000000000;
        if ((char)local_d0 != '\x01') {
          _Var8.unknown = (undefined *)0xe300000000000000;
        }
        if (param_4 == '\0') goto LAB_10024a3d8;
LAB_10024a3a0:
        puVar4 = &DAT_00004345;
        if (param_4 != '\x01') {
          puVar4 = (undefined1 *)0x504b4f;
        }
        puVar9 = (undefined *)0xe200000000000000;
        if (param_4 != '\x01') {
          puVar9 = (undefined *)0xe300000000000000;
        }
        if (_Var3.unknown == puVar4) goto LAB_10024a3ec;
LAB_10024a410:
        bVar2 = Swift::_stringCompareWithSmolCheck
                          (_Var3,_Var8,(_StringComparisonResult)(__int8)puVar4);
        FUN_100248d4c(&local_d0);
        _swift_bridgeObjectRelease(_Var8.unknown);
        _swift_bridgeObjectRelease(puVar9);
        if (bVar2) goto LAB_10024a440;
      }
      FUN_100248dc0(&local_d0);
      if (lVar6 == 0) goto LAB_10024a4c8;
      puVar1 = (undefined8 *)(param_5 + lVar7);
      uStack_88 = puVar1[9];
      local_90 = puVar1[8];
      uStack_80 = puVar1[10];
      uStack_78 = (undefined1)puVar1[0xb];
      uStack_6f = (undefined7)*(undefined8 *)((long)puVar1 + 0x61);
      uStack_68 = (undefined1)((ulong)*(undefined8 *)((long)puVar1 + 0x61) >> 0x38);
      local_77 = (undefined7)*(undefined8 *)((long)puVar1 + 0x59);
      uStack_70 = (undefined1)((ulong)*(undefined8 *)((long)puVar1 + 0x59) >> 0x38);
      _Stack_c8.unknown = (undefined *)puVar1[1];
      local_d0 = *puVar1;
      uStack_b8 = puVar1[3];
      local_c0.unknown = (undefined *)puVar1[2];
      uStack_a8 = puVar1[5];
      local_b0 = puVar1[4];
      uStack_98 = puVar1[7];
      uStack_a0 = puVar1[6];
      lVar7 = lVar7 + 0x70;
    } while( true );
  }
  uVar5 = 0;
  uStack_68 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uVar10 = 0;
LAB_10024a520:
  param_1[1] = _Stack_c8.unknown;
  *param_1 = local_d0;
  param_1[3] = uStack_e8;
  param_1[2] = local_f0;
  param_1[5] = uStack_a8;
  param_1[4] = local_b0;
  param_1[7] = uStack_98;
  param_1[6] = uStack_a0;
  param_1[9] = uStack_88;
  param_1[8] = local_90;
  param_1[0xb] = uVar10;
  param_1[10] = uStack_80;
  param_1[0xc] = uVar5;
  *(undefined1 *)(param_1 + 0xd) = uStack_68;
  return;
LAB_10024a4c8:
  _swift_bridgeObjectRelease_n(param_5,2);
  uVar5 = 0;
  uStack_68 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uVar10 = 0;
  local_d0 = 0;
  _Stack_c8.unknown = (undefined *)0x0;
  goto LAB_10024a520;
}

