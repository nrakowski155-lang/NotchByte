// rea decompile_all
// name: FUN_100405e24
// address: 0x100405e24
// body: available
// range: 0x100405e24-0x100405fef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100405e24(ulong param_1,long param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  _StringGuts _Var9;
  _StringGuts _Var10;
  _StringGuts _Var11;
  _StringGuts _Var12;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 local_50;
  
  uVar8 = 0;
  uVar5 = param_1;
  FUN_100423ec8();
  if ((uVar5 & 1) != 0) {
    lVar6 = 0;
    FUN_100344010();
    lVar1 = param_1 + (long)*(int *)(lVar6 + 0x14);
    uVar5 = *(ulong *)(lVar1 + 8);
    lVar2 = param_2 + *(int *)(lVar6 + 0x14);
    FUN_10034e458(uVar5,*(undefined8 *)(lVar1 + 0x10),*(undefined8 *)(lVar1 + 0x18),
                  *(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10),
                  *(undefined8 *)(lVar2 + 0x18));
    if ((uVar5 & 1) != 0) {
      puVar7 = (undefined8 *)(param_1 + (long)*(int *)(lVar6 + 0x18));
      uStack_b8 = puVar7[5];
      local_c0 = puVar7[4];
      uStack_a8 = puVar7[7];
      uStack_b0 = puVar7[6];
      local_a0 = *(undefined1 *)(puVar7 + 8);
      uStack_d8 = puVar7[1];
      local_e0 = *puVar7;
      uStack_c8 = puVar7[3];
      uStack_d0 = puVar7[2];
      puVar7 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x18));
      local_50 = *(undefined1 *)(puVar7 + 8);
      uStack_68 = puVar7[5];
      local_70 = puVar7[4];
      uStack_58 = puVar7[7];
      uStack_60 = puVar7[6];
      uStack_88 = puVar7[1];
      local_90 = *puVar7;
      uStack_78 = puVar7[3];
      uStack_80 = puVar7[2];
      puVar7 = &local_e0;
      FUN_1003d4d78(puVar7,&local_90);
      if (((ulong)puVar7 & 1) != 0) {
        puVar7 = (undefined8 *)(param_1 + (long)*(int *)(lVar6 + 0x1c));
        uStack_138 = puVar7[5];
        local_140 = puVar7[4];
        uStack_128 = puVar7[7];
        uStack_130 = puVar7[6];
        uStack_158 = puVar7[1];
        local_160 = *puVar7;
        uStack_148 = puVar7[3];
        uStack_150 = puVar7[2];
        puVar7 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x1c));
        uStack_f8 = puVar7[5];
        local_100 = puVar7[4];
        uStack_e8 = puVar7[7];
        uStack_f0 = puVar7[6];
        uStack_118 = puVar7[1];
        local_120 = *puVar7;
        uStack_108 = puVar7[3];
        uStack_110 = puVar7[2];
        FUN_1003d6f28(&local_160,&local_120);
        if ((uVar8 & 1) != 0) {
          lVar1 = param_1 + (long)*(int *)(lVar6 + 0x20);
          uVar8 = *(ulong *)(lVar1 + 8);
          lVar2 = param_2 + *(int *)(lVar6 + 0x20);
          FUN_10034e458(uVar8,*(undefined8 *)(lVar1 + 0x10),*(undefined8 *)(lVar1 + 0x18),
                        *(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10),
                        *(undefined8 *)(lVar2 + 0x18));
          if ((uVar8 & 1) != 0) {
            lVar1 = param_1 + (long)*(int *)(lVar6 + 0x24);
            uVar8 = *(ulong *)(lVar1 + 8);
            _Var11.unknown = *(undefined **)(lVar1 + 0x10);
            lVar2 = param_2 + *(int *)(lVar6 + 0x24);
            FUN_10034e458(uVar8,_Var11.unknown,*(undefined8 *)(lVar1 + 0x18),
                          *(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10),
                          *(undefined8 *)(lVar2 + 0x18));
            if ((uVar8 & 1) != 0) {
              _Var9.unknown = (undefined *)0x0;
              FUN_1003f25a8();
              pcVar3 = *(code **)(param_2 + *(int *)(_Var9.unknown + 0x14));
              (**(code **)(param_1 + (long)*(int *)(_Var9.unknown + 0x14)))();
              _Var10.unknown = _Var9.unknown;
              _Var12.unknown = _Var11.unknown;
              (*pcVar3)();
              if ((_Var9.unknown == _Var10.unknown) && (_Var11.unknown == _Var12.unknown)) {
                bVar4 = true;
              }
              else {
                bVar4 = Swift::_stringCompareWithSmolCheck
                                  (_Var9,_Var11,(_StringComparisonResult)(__int8)_Var10.unknown);
              }
              _swift_bridgeObjectRelease(_Var11.unknown);
              _swift_bridgeObjectRelease(_Var12.unknown);
              return bVar4;
            }
          }
        }
      }
    }
  }
  return false;
}

