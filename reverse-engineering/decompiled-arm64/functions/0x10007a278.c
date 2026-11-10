// rea decompile_all
// name: FUN_10007a278
// address: 0x10007a278
// body: available
// range: 0x10007a278-0x10007a3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010007a2c8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10007a278(long param_1,undefined8 param_2,undefined *param_3)

{
  double *pdVar1;
  undefined2 uVar2;
  undefined6 uVar3;
  undefined2 uVar4;
  undefined6 uVar5;
  Alignment AVar6;
  undefined *puVar7;
  double dVar8;
  double dVar9;
  double local_1d0;
  double dStack_1c8;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  undefined2 local_1a8;
  undefined6 uStack_1a6;
  undefined2 uStack_1a0;
  undefined6 uStack_19e;
  undefined2 uStack_198;
  undefined6 uStack_196;
  double local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double dStack_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  double dStack_148;
  double local_140;
  undefined2 local_138;
  undefined6 uStack_136;
  undefined2 uStack_130;
  undefined6 uStack_12e;
  undefined2 uStack_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  undefined *puStack_f0;
  double dStack_e8;
  undefined *local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  double local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined *local_90;
  double dStack_88;
  
  dVar8 = 0.0;
  SwiftUI::StrokeStyle::init
            (&local_188,param_2,0x4024000000000000,0,param_3,0,
             PTR___swiftEmptyArrayStorage_1007028e8);
  dVar9 = local_188 * 0.5;
  AVar6.unknown = param_3;
  _swift_retain();
  AVar6 = SwiftUI::Alignment::get_center(AVar6);
  dStack_158 = local_188;
  local_150 = local_180;
  uStack_14c = uStack_17c;
  dStack_148 = local_178;
  local_140 = local_170;
  local_138 = SUB82(local_168,0);
  uVar2 = local_138;
  uStack_136 = (undefined6)((ulong)local_168 >> 0x10);
  uVar3 = uStack_136;
  uStack_130 = SUB82(param_3,0);
  uVar4 = uStack_130;
  uStack_12e = (undefined6)((ulong)param_3 >> 0x10);
  uVar5 = uStack_12e;
  uStack_128 = 0x100;
  local_1c0 = (double)CONCAT44(uStack_17c,local_180);
  dStack_1b8 = local_178;
  local_1b0 = local_170;
  uStack_19e = uStack_12e;
  uStack_198 = 0x100;
  uStack_1a6 = uStack_136;
  uStack_1a0 = uStack_130;
  dStack_1c8 = local_188;
  dStack_f8 = local_168;
  dStack_e8 = (double)CONCAT62(uStack_196,0x100);
  local_100 = local_170;
  dStack_118 = local_188;
  dStack_108 = local_178;
  local_1d0 = dVar9;
  local_1a8 = local_138;
  local_160 = dVar9;
  local_120 = dVar9;
  dStack_110 = local_1c0;
  puStack_f0 = param_3;
  local_e0 = AVar6.unknown;
  dStack_d8 = dVar8;
  FUN_100009848();
  puVar7 = &DAT_100762048;
  FUN_1000025c4();
  pdVar1 = (double *)(param_1 + *(int *)(puVar7 + 0x24));
  pdVar1[5] = dStack_f8;
  pdVar1[4] = local_100;
  pdVar1[7] = dStack_e8;
  pdVar1[6] = (double)puStack_f0;
  pdVar1[9] = dStack_d8;
  pdVar1[8] = (double)local_e0;
  pdVar1[1] = dStack_118;
  *pdVar1 = local_120;
  pdVar1[3] = dStack_108;
  pdVar1[2] = dStack_110;
  uStack_a8 = CONCAT62(uStack_1a6,local_1a8);
  uStack_98 = CONCAT62(uStack_196,uStack_198);
  uStack_a0 = CONCAT62(uStack_19e,uStack_1a0);
  local_b0 = local_1b0;
  dStack_c8 = dStack_1c8;
  local_d0 = local_1d0;
  dStack_b8 = dStack_1b8;
  dStack_c0 = local_1c0;
  local_90 = AVar6.unknown;
  dStack_88 = dVar8;
  FUN_10007a818(&local_160);
  FUN_10007a818(&local_120);
  FUN_10007a84c(&local_d0);
  dStack_1c8 = local_188;
  dStack_1b8 = local_178;
  local_1b0 = local_170;
  uStack_198 = 0x100;
  local_1d0 = dVar9;
  local_1a8 = uVar2;
  uStack_1a6 = uVar3;
  uStack_1a0 = uVar4;
  uStack_19e = uVar5;
  FUN_10007a84c(&local_1d0);
  return;
}

