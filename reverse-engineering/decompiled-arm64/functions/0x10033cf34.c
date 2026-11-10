// rea decompile_all
// name: FUN_10033cf34
// address: 0x10033cf34
// body: available
// range: 0x10033cf34-0x10033d2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010033d110) */

void FUN_10033cf34(undefined8 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long extraout_x8;
  long unaff_x21;
  long lVar8;
  undefined8 uVar9;
  undefined8 *local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  long local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  long local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  long local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined1 auStack_1f8 [104];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  puVar3 = (undefined8 *)0x0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(puVar3[-1] + 0x40));
  lVar8 = (long)&local_320 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10043af28();
  uVar9 = *puVar3;
  uVar1 = *(undefined1 *)(puVar3 + 1);
  FUN_10042f644(&local_318);
  if (local_2d8 == 0) {
    pcVar2 = "_CertificateInternals/_TinyArray.swift";
    puVar3 = (undefined8 *)0xd00000000000002e;
  }
  else {
    uStack_c8 = uStack_310;
    local_d0 = local_318;
    uStack_b8 = uStack_300;
    uStack_c0 = local_308;
    uStack_a8 = uStack_2f0;
    local_b0 = local_2f8;
    uStack_98 = uStack_2e0;
    uStack_a0 = local_2e8;
    local_90 = local_2d8;
    uStack_80 = uStack_2c8;
    local_88 = local_2d0;
    local_78 = local_2c0;
    puVar3 = &local_d0;
    FUN_1003a6070(puVar3,uVar9,uVar1);
    if (unaff_x21 != 0) {
      return;
    }
    puVar6 = puVar3;
    FUN_10043af40();
    uVar9 = *puVar6;
    uVar1 = *(undefined1 *)(puVar6 + 1);
    FUN_10042f644(&local_2b8);
    if (local_278 != 0) {
      uStack_128 = uStack_2b0;
      local_130 = local_2b8;
      uStack_118 = uStack_2a0;
      uStack_120 = local_2a8;
      uStack_108 = uStack_290;
      local_110 = local_298;
      uStack_f8 = uStack_280;
      uStack_100 = local_288;
      uStack_e0 = uStack_268;
      local_e8 = local_270;
      local_f0 = local_278;
      local_d8 = local_260;
      puVar4 = &local_130;
      FUN_100374f38(puVar4,uVar9,uVar1);
      uVar9 = *puVar6;
      uVar1 = *(undefined1 *)(puVar6 + 1);
      local_320 = puVar4;
      FUN_10042f644(&local_258);
      if (local_218 != 0) {
        uStack_188 = uStack_250;
        local_190 = local_258;
        uStack_178 = uStack_240;
        uStack_180 = local_248;
        uStack_168 = uStack_230;
        local_170 = local_238;
        uStack_158 = uStack_220;
        uStack_160 = local_228;
        uStack_140 = uStack_208;
        local_148 = local_210;
        local_150 = local_218;
        local_138 = local_200;
        FUN_100421950(auStack_1f8,&local_190,uVar9,uVar1);
        FUN_100349d24(lVar8,auStack_1f8);
        uVar5 = 0;
        FUN_100367618(0,2,param_2);
        uVar9 = uVar5;
        FUN_10033d510();
        _swift_bridgeObjectRelease(uVar5);
        lVar7 = 0;
        FUN_10033c9d8();
        FUN_100014e4c(lVar8,(long)param_1 + (long)*(int *)(lVar7 + 0x18),FUN_10034cc84);
        *param_1 = puVar3;
        param_1[1] = local_320;
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar7 + 0x1c)) = uVar9;
        return;
      }
      puVar6 = (undefined8 *)0xd00000000000003f;
      FUN_100457cbc(0xd00000000000003f,0x80000001005be770,0xd000000000000013,0x80000001005aa230,
                    0x407);
      puVar3 = puVar6;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
      *puVar3 = puVar6;
      _swift_willThrow();
      _swift_bridgeObjectRelease(local_320);
      return;
    }
    pcVar2 = "Unable to decode Int, no ASN.1 nodes to decode";
    puVar3 = (undefined8 *)0xd00000000000003c;
  }
  FUN_100457cbc(puVar3,(ulong)(pcVar2 + 0x10) | 0x8000000000000000,0xd000000000000013,
                0x80000001005aa230,0x407);
  puVar6 = puVar3;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
  *puVar6 = puVar3;
  _swift_willThrow();
  return;
}

