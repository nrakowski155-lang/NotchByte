// rea decompile_all
// name: FUN_1002cd318
// address: 0x1002cd318
// body: available
// range: 0x1002cd318-0x1002cd40b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002cd318(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  if (param_3 == 0) {
    uVar11 = 0;
  }
  else {
    if (param_3 < 4) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      do {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = *param_2;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = param_4;
        uVar13 = *param_2 * param_4;
        uVar14 = *param_1 + uVar11;
        uVar12 = (ulong)CARRY8(*param_1,uVar11) + SUB168(auVar1 * auVar6,8) +
                 (ulong)CARRY8(uVar14,uVar13);
        *param_1 = uVar14 + uVar13;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = param_2[1];
        auVar7._8_8_ = 0;
        auVar7._0_8_ = param_4;
        uVar14 = SUB168(auVar2 * auVar7,8);
        uVar13 = param_2[1] * param_4;
        uVar11 = uVar13 + param_1[1];
        if (CARRY8(uVar13,param_1[1])) {
          uVar14 = uVar14 + 1;
        }
        if (CARRY8(uVar11,uVar12)) {
          uVar14 = uVar14 + 1;
        }
        param_1[1] = uVar11 + uVar12;
        uVar12 = param_2[2] * param_4;
        uVar11 = uVar12 + param_1[2];
        auVar3._8_8_ = 0;
        auVar3._0_8_ = param_2[2];
        auVar8._8_8_ = 0;
        auVar8._0_8_ = param_4;
        uVar13 = SUB168(auVar3 * auVar8,8);
        if (CARRY8(uVar12,param_1[2])) {
          uVar13 = uVar13 + 1;
        }
        if (CARRY8(uVar11,uVar14)) {
          uVar13 = uVar13 + 1;
        }
        param_1[2] = uVar11 + uVar14;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = param_2[3];
        auVar9._8_8_ = 0;
        auVar9._0_8_ = param_4;
        uVar11 = SUB168(auVar4 * auVar9,8);
        uVar12 = param_2[3] * param_4;
        uVar14 = uVar12 + param_1[3];
        if (CARRY8(uVar12,param_1[3])) {
          uVar11 = uVar11 + 1;
        }
        if (CARRY8(uVar14,uVar13)) {
          uVar11 = uVar11 + 1;
        }
        param_1[3] = uVar14 + uVar13;
        param_2 = param_2 + 4;
        param_1 = param_1 + 4;
        param_3 = param_3 - 4;
      } while (3 < param_3);
      if (param_3 == 0) {
        return uVar11;
      }
    }
    do {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = *param_2;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = param_4;
      uVar13 = *param_2 * param_4;
      uVar14 = *param_1 + uVar11;
      uVar11 = (ulong)CARRY8(*param_1,uVar11) + SUB168(auVar5 * auVar10,8) +
               (ulong)CARRY8(uVar14,uVar13);
      *param_1 = uVar14 + uVar13;
      param_3 = param_3 - 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return uVar11;
}

