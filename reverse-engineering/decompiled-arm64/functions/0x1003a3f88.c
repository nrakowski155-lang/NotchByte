// rea decompile_all
// name: FUN_1003a3f88
// address: 0x1003a3f88
// body: available
// range: 0x1003a3f88-0x1003a41c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003a40b0) */
/* WARNING: Removing unreachable block (ram,0x0001003a4008) */

void FUN_1003a3f88(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long unaff_x21;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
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
  
  puVar1 = param_2;
  FUN_1003a41c4(&local_170);
  if (unaff_x21 == 0) {
    FUN_10043af10();
    uVar4 = *puVar1;
    uVar6 = (ulong)*(byte *)(puVar1 + 1);
    puVar2 = param_2;
    FUN_1003c7150();
    uVar5 = *puVar1;
    uVar7 = (ulong)*(byte *)(puVar1 + 1);
    uVar8 = param_5;
    FUN_1003c7150();
    puVar1 = param_2;
    uVar9 = uVar8;
    FUN_10043af28();
    uVar10 = *puVar1;
    uVar11 = (ulong)*(byte *)(puVar1 + 1);
    FUN_10042f644(&local_130);
    if (local_f0 == 0) {
      puVar1 = (undefined8 *)0xd00000000000003c;
      FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                    0x407);
      puVar3 = puVar1;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
      *puVar3 = puVar1;
      _swift_willThrow();
      _swift_unknownObjectRelease(puVar2);
      _swift_unknownObjectRelease(param_2);
      FUN_10026ac50(&local_170);
    }
    else {
      uStack_c8 = uStack_128;
      local_d0 = local_130;
      uStack_b8 = uStack_118;
      uStack_c0 = uStack_120;
      uStack_a8 = uStack_108;
      local_b0 = local_110;
      uStack_98 = uStack_f8;
      uStack_a0 = uStack_100;
      uStack_80 = uStack_e0;
      local_88 = local_e8;
      local_90 = local_f0;
      local_78 = local_d8;
      puVar1 = &local_d0;
      FUN_1004253f0();
      _swift_unknownObjectRetain();
      FUN_100266ef4(&local_130);
      FUN_10041fffc();
      param_1[1] = uStack_168;
      *param_1 = local_170;
      param_1[3] = uStack_158;
      param_1[2] = uStack_160;
      param_1[5] = uStack_148;
      param_1[4] = local_150;
      param_1[7] = uStack_138;
      param_1[6] = uStack_140;
      param_1[8] = puVar2;
      param_1[9] = uVar4;
      param_1[10] = uVar6;
      param_1[0xb] = param_5;
      param_1[0xc] = param_2;
      param_1[0xd] = uVar5;
      param_1[0xe] = uVar7;
      param_1[0xf] = uVar8;
      param_1[0x10] = puVar1;
      param_1[0x11] = uVar10;
      param_1[0x12] = uVar11;
      param_1[0x13] = uVar9;
    }
  }
  return;
}

