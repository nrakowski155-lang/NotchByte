// rea decompile_all
// name: FUN_1002ae598
// address: 0x1002ae598
// body: available
// range: 0x1002ae598-0x1002ae77b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ae778 to 0x10032c6b8 FUN_10032c6b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ae598(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  long lVar40;
  ulong uVar41;
  long lVar42;
  ulong uVar43;
  long lVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  long lVar50;
  ulong uVar51;
  
  lVar40 = 0;
  do {
    if (0x1a666666666664 < *(ulong *)((long)param_2 + lVar40)) {
      FUN_10032c6e0();
      goto LAB_1002ae778;
    }
    lVar40 = lVar40 + 8;
  } while (lVar40 != 0x28);
  lVar40 = 0;
  uVar51 = param_2[3];
  uVar3 = param_2[4];
  uVar48 = uVar3 * 0x26;
  uVar36 = param_2[2];
  uVar46 = uVar51 * 2;
  uVar43 = uVar36 * 2;
  uVar2 = *param_2;
  uVar4 = param_2[1];
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar3 * 0x13;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar3;
  uVar47 = uVar3 * 0x13 * uVar3;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar51;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar48;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar51 * 0x13;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar51;
  uVar49 = uVar51 * 0x13 * uVar51;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar36;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar48;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar36;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar51 * 0x26;
  uVar37 = uVar36 * uVar51 * 0x26;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar36;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar36;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar4;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar48;
  uVar1 = uVar4 * uVar48 + uVar37;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar4;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar46;
  uVar41 = uVar1 + uVar2 * uVar2;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar2;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar2;
  uVar35 = uVar4 * uVar46 + uVar36 * uVar36;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar2;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar3 * 2;
  uVar45 = uVar2 * uVar3 * 2;
  uVar3 = uVar35 + uVar45;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar2;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar46;
  lVar38 = SUB168(auVar12 * auVar27,8) + SUB168(auVar10 * auVar25,8) +
           (ulong)CARRY8(uVar4 * uVar46,uVar36 * uVar36) + SUB168(auVar14 * auVar29,8) +
           (ulong)CARRY8(uVar35,uVar45);
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar2;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar43;
  uVar35 = uVar4 * uVar43 + uVar47;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar2;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar4 * 2;
  uVar39 = uVar2 * uVar4 * 2;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar4;
  auVar33._8_8_ = 0;
  auVar33._0_8_ = uVar43;
  uVar45 = uVar35 + uVar2 * uVar46;
  lVar44 = SUB168(auVar18 * auVar33,8) + SUB168(auVar5 * auVar20,8) +
           (ulong)CARRY8(uVar4 * uVar43,uVar47) + SUB168(auVar15 * auVar30,8) +
           (ulong)CARRY8(uVar35,uVar2 * uVar46);
  uVar35 = uVar4 * uVar4 + uVar51 * uVar48;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar4;
  auVar34._8_8_ = 0;
  auVar34._0_8_ = uVar4;
  uVar46 = uVar35 + uVar2 * uVar43;
  lVar42 = SUB168(auVar19 * auVar34,8) + SUB168(auVar6 * auVar21,8) +
           (ulong)CARRY8(uVar4 * uVar4,uVar51 * uVar48) + SUB168(auVar16 * auVar31,8) +
           (ulong)CARRY8(uVar35,uVar2 * uVar43);
  uVar35 = uVar36 * uVar48 + uVar49;
  uVar51 = uVar35 + uVar39;
  lVar50 = SUB168(auVar8 * auVar23,8) + SUB168(auVar7 * auVar22,8) +
           (ulong)CARRY8(uVar36 * uVar48,uVar49) + SUB168(auVar17 * auVar32,8) +
           (ulong)CARRY8(uVar35,uVar39);
  uVar35 = uVar41 >> 0x33 |
           (SUB168(auVar11 * auVar26,8) + SUB168(auVar9 * auVar24,8) +
            (ulong)CARRY8(uVar4 * uVar48,uVar37) + SUB168(auVar13 * auVar28,8) +
           (ulong)CARRY8(uVar1,uVar2 * uVar2)) * 0x2000;
  uVar1 = uVar51 + uVar35;
  if (CARRY8(uVar51,uVar35)) {
    lVar50 = lVar50 + 1;
  }
  uVar51 = uVar1 >> 0x33 | lVar50 << 0xd;
  uVar35 = uVar46 + uVar51;
  if (CARRY8(uVar46,uVar51)) {
    lVar42 = lVar42 + 1;
  }
  uVar51 = uVar35 >> 0x33 | lVar42 << 0xd;
  uVar46 = uVar45 + uVar51;
  if (CARRY8(uVar45,uVar51)) {
    lVar44 = lVar44 + 1;
  }
  uVar51 = uVar46 >> 0x33 | lVar44 << 0xd;
  uVar45 = uVar3 + uVar51;
  if (CARRY8(uVar3,uVar51)) {
    lVar38 = lVar38 + 1;
  }
  uVar41 = (uVar41 & 0x7ffffffffffff) + (uVar45 >> 0x33 | lVar38 << 0xd) * 0x13;
  uVar1 = (uVar1 & 0x7ffffffffffff) + (uVar41 >> 0x33);
  *param_1 = uVar41 & 0x7ffffffffffff;
  param_1[1] = uVar1 & 0x7ffffffffffff;
  param_1[2] = (uVar35 & 0x7ffffffffffff) + (uVar1 >> 0x33);
  param_1[3] = uVar46 & 0x7ffffffffffff;
  param_1[4] = uVar45 & 0x7ffffffffffff;
  while (*(ulong *)((long)param_1 + lVar40) < 0x8cccccccccccd) {
    lVar40 = lVar40 + 8;
    if (lVar40 == 0x28) {
      return;
    }
  }
LAB_1002ae778:
                    /* WARNING: Subroutine does not return */
  FUN_10032c6b8();
}

