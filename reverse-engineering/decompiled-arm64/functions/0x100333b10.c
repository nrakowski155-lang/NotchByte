// rea decompile_all
// name: FUN_100333b10
// address: 0x100333b10
// body: available
// range: 0x100333b10-0x100333c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100333b10(undefined8 param_1,undefined *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  Hasher HVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  Hasher HVar10;
  Hasher HVar11;
  long lVar12;
  long lVar13;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar12 = *(long *)(param_2 + 0x10);
  if (lVar12 == 0) {
    uVar9 = 0;
    HVar11.unknown = param_2;
  }
  else {
    uVar9 = 0;
    lVar13 = 0;
    do {
      puVar7 = (undefined8 *)(param_2 + lVar13 * 0x28 + 0x20);
      uVar1 = puVar7[3];
      lVar3 = puVar7[4];
      uVar2 = puVar7[1];
      uVar4 = puVar7[2];
      HVar11.unknown = (undefined *)*puVar7;
      Swift::Hasher::init();
      FUN_10034dfbc(&local_148,HVar11.unknown,uVar2,uVar4,uVar1);
      lVar8 = *(long *)(lVar3 + 0x10);
      if (lVar8 == 0) {
        HVar10.unknown = (undefined *)0x0;
      }
      else {
        HVar10.unknown = (undefined *)0x0;
        puVar7 = (undefined8 *)(lVar3 + 0x38);
        do {
          HVar11.unknown = (undefined *)puVar7[-3];
          uVar2 = puVar7[-2];
          uVar1 = puVar7[-1];
          uVar4 = *puVar7;
          Swift::Hasher::init();
          HVar5.unknown = (undefined *)&local_190;
          FUN_10034dfbc(HVar5.unknown,HVar11.unknown,uVar2,uVar1,uVar4);
          uStack_88 = uStack_168;
          local_90 = local_170;
          uStack_78 = uStack_158;
          uStack_80 = uStack_160;
          local_70 = local_150;
          uStack_a8 = uStack_188;
          local_b0 = local_190;
          uStack_98 = uStack_178;
          uStack_a0 = uStack_180;
          uVar6 = Swift::Hasher::finalize(HVar5);
          HVar10.unknown = uVar6 ^ HVar10.unknown;
          puVar7 = puVar7 + 4;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
      lVar13 = lVar13 + 1;
      Swift::Hasher::_combine((__uint64)HVar10.unknown,HVar11);
      uStack_d8 = uStack_120;
      local_e0 = local_128;
      uStack_c8 = uStack_110;
      uStack_d0 = local_118;
      local_c0 = local_108;
      uStack_f8 = uStack_140;
      local_100 = local_148;
      uStack_e8 = uStack_130;
      uStack_f0 = local_138;
      uVar6 = Swift::Hasher::finalize(HVar10);
      uVar9 = uVar6 ^ uVar9;
    } while (lVar13 != lVar12);
  }
  Swift::Hasher::_combine(uVar9,HVar11);
  return;
}

