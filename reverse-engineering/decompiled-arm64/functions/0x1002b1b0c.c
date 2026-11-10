// rea decompile_all
// name: FUN_1002b1b0c
// address: 0x1002b1b0c
// body: available
// range: 0x1002b1b0c-0x1002b1d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b1d9c to 0x10032c960 FUN_10032c960 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b1b0c(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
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
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  long lVar67;
  ulong uVar68;
  long lVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  ulong uVar74;
  long lVar75;
  ulong uVar76;
  
  lVar69 = 0;
  do {
    if (0x1a666666666664 < *(ulong *)((long)param_2 + lVar69)) {
      FUN_10032c9b0();
      goto LAB_1002b1d98;
    }
    lVar69 = lVar69 + 8;
  } while (lVar69 != 0x28);
  lVar69 = 0;
  do {
    if (0x1a666666666664 < *(ulong *)((long)param_3 + lVar69)) goto LAB_1002b1d98;
    lVar69 = lVar69 + 8;
  } while (lVar69 != 0x28);
  lVar69 = 0;
  uVar71 = param_2[4];
  uVar5 = param_3[3];
  uVar9 = param_3[4];
  uVar74 = uVar9 * 0x13;
  uVar6 = param_3[1];
  uVar10 = param_3[2];
  uVar63 = uVar5 * 0x13;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar63;
  auVar38._8_8_ = 0;
  auVar38._0_8_ = uVar71;
  uVar66 = uVar10 * 0x13;
  uVar73 = *param_3;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar6 * 0x13;
  auVar39._8_8_ = 0;
  auVar39._0_8_ = uVar71;
  uVar65 = uVar6 * 0x13 * uVar71;
  uVar7 = param_2[2];
  uVar11 = param_2[3];
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar11;
  auVar40._8_8_ = 0;
  auVar40._0_8_ = uVar66;
  uVar1 = uVar11 * uVar66 + uVar65;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar7;
  auVar41._8_8_ = 0;
  auVar41._0_8_ = uVar63;
  uVar64 = uVar1 + uVar7 * uVar63;
  uVar8 = *param_2;
  uVar12 = param_2[1];
  uVar76 = uVar64 + uVar12 * uVar74;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar12;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = uVar74;
  uVar70 = uVar76 + uVar8 * uVar73;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar8;
  auVar43._8_8_ = 0;
  auVar43._0_8_ = uVar73;
  uVar2 = uVar11 * uVar74 + uVar63 * uVar71;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar11;
  auVar44._8_8_ = 0;
  auVar44._0_8_ = uVar74;
  uVar72 = uVar11 * uVar63 + uVar66 * uVar71;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar66;
  auVar45._8_8_ = 0;
  auVar45._0_8_ = uVar71;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar11;
  auVar46._8_8_ = 0;
  auVar46._0_8_ = uVar63;
  uVar3 = uVar72 + uVar7 * uVar74;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar7;
  auVar47._8_8_ = 0;
  auVar47._0_8_ = uVar74;
  uVar68 = uVar3 + uVar73 * uVar12;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar73;
  auVar48._8_8_ = 0;
  auVar48._0_8_ = uVar12;
  uVar4 = uVar68 + uVar8 * uVar6;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar8;
  auVar49._8_8_ = 0;
  auVar49._0_8_ = uVar6;
  lVar75 = SUB168(auVar21 * auVar46,8) + SUB168(auVar20 * auVar45,8) +
           (ulong)CARRY8(uVar11 * uVar63,uVar66 * uVar71) + SUB168(auVar22 * auVar47,8) +
           (ulong)CARRY8(uVar72,uVar7 * uVar74) + SUB168(auVar23 * auVar48,8) +
           (ulong)CARRY8(uVar3,uVar73 * uVar12) + SUB168(auVar24 * auVar49,8) +
           (ulong)CARRY8(uVar68,uVar8 * uVar6);
  uVar64 = uVar70 >> 0x33 |
           (SUB168(auVar15 * auVar40,8) + SUB168(auVar14 * auVar39,8) +
            (ulong)CARRY8(uVar11 * uVar66,uVar65) + SUB168(auVar16 * auVar41,8) +
            (ulong)CARRY8(uVar1,uVar7 * uVar63) + SUB168(auVar17 * auVar42,8) +
            (ulong)CARRY8(uVar64,uVar12 * uVar74) + SUB168(auVar18 * auVar43,8) +
           (ulong)CARRY8(uVar76,uVar8 * uVar73)) * 0x2000;
  uVar1 = uVar4 + uVar64;
  if (CARRY8(uVar4,uVar64)) {
    lVar75 = lVar75 + 1;
  }
  uVar64 = uVar2 + uVar12 * uVar6;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar12;
  auVar50._8_8_ = 0;
  auVar50._0_8_ = uVar6;
  uVar76 = uVar64 + uVar73 * uVar7;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar73;
  auVar51._8_8_ = 0;
  auVar51._0_8_ = uVar7;
  uVar72 = uVar76 + uVar8 * uVar10;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar8;
  auVar52._8_8_ = 0;
  auVar52._0_8_ = uVar10;
  lVar67 = SUB168(auVar19 * auVar44,8) + SUB168(auVar13 * auVar38,8) +
           (ulong)CARRY8(uVar11 * uVar74,uVar63 * uVar71) + SUB168(auVar25 * auVar50,8) +
           (ulong)CARRY8(uVar2,uVar12 * uVar6) + SUB168(auVar26 * auVar51,8) +
           (ulong)CARRY8(uVar64,uVar73 * uVar7) + SUB168(auVar27 * auVar52,8) +
           (ulong)CARRY8(uVar76,uVar8 * uVar10);
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar74;
  auVar53._8_8_ = 0;
  auVar53._0_8_ = uVar71;
  uVar76 = uVar1 >> 0x33 | lVar75 << 0xd;
  uVar64 = uVar72 + uVar76;
  if (CARRY8(uVar72,uVar76)) {
    lVar67 = lVar67 + 1;
  }
  uVar76 = uVar7 * uVar6 + uVar74 * uVar71;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar7;
  auVar54._8_8_ = 0;
  auVar54._0_8_ = uVar6;
  uVar2 = uVar76 + uVar12 * uVar10;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar12;
  auVar55._8_8_ = 0;
  auVar55._0_8_ = uVar10;
  uVar72 = uVar2 + uVar73 * uVar11;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar73;
  auVar56._8_8_ = 0;
  auVar56._0_8_ = uVar11;
  uVar3 = uVar72 + uVar8 * uVar5;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar8;
  auVar57._8_8_ = 0;
  auVar57._0_8_ = uVar5;
  uVar68 = uVar64 >> 0x33 | lVar67 << 0xd;
  lVar75 = SUB168(auVar29 * auVar54,8) + SUB168(auVar28 * auVar53,8) +
           (ulong)CARRY8(uVar7 * uVar6,uVar74 * uVar71) + SUB168(auVar30 * auVar55,8) +
           (ulong)CARRY8(uVar76,uVar12 * uVar10) + SUB168(auVar31 * auVar56,8) +
           (ulong)CARRY8(uVar2,uVar73 * uVar11) + SUB168(auVar32 * auVar57,8) +
           (ulong)CARRY8(uVar72,uVar8 * uVar5);
  uVar76 = uVar3 + uVar68;
  if (CARRY8(uVar3,uVar68)) {
    lVar75 = lVar75 + 1;
  }
  uVar2 = uVar7 * uVar10 + uVar11 * uVar6;
  auVar33._8_8_ = 0;
  auVar33._0_8_ = uVar11;
  auVar58._8_8_ = 0;
  auVar58._0_8_ = uVar6;
  auVar34._8_8_ = 0;
  auVar34._0_8_ = uVar7;
  auVar59._8_8_ = 0;
  auVar59._0_8_ = uVar10;
  uVar72 = uVar2 + uVar12 * uVar5;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = uVar12;
  auVar60._8_8_ = 0;
  auVar60._0_8_ = uVar5;
  uVar3 = uVar72 + uVar73 * uVar71;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar73;
  auVar61._8_8_ = 0;
  auVar61._0_8_ = uVar71;
  uVar68 = uVar3 + uVar8 * uVar9;
  auVar37._8_8_ = 0;
  auVar37._0_8_ = uVar8;
  auVar62._8_8_ = 0;
  auVar62._0_8_ = uVar9;
  lVar67 = SUB168(auVar34 * auVar59,8) + SUB168(auVar33 * auVar58,8) +
           (ulong)CARRY8(uVar7 * uVar10,uVar11 * uVar6) + SUB168(auVar35 * auVar60,8) +
           (ulong)CARRY8(uVar2,uVar12 * uVar5) + SUB168(auVar36 * auVar61,8) +
           (ulong)CARRY8(uVar72,uVar73 * uVar71) + SUB168(auVar37 * auVar62,8) +
           (ulong)CARRY8(uVar3,uVar8 * uVar9);
  uVar72 = uVar76 >> 0x33 | lVar75 << 0xd;
  uVar2 = uVar68 + uVar72;
  if (CARRY8(uVar68,uVar72)) {
    lVar67 = lVar67 + 1;
  }
  uVar70 = (uVar70 & 0x7ffffffffffff) + (uVar2 >> 0x33 | lVar67 << 0xd) * 0x13;
  uVar1 = (uVar1 & 0x7ffffffffffff) + (uVar70 >> 0x33);
  *param_1 = uVar70 & 0x7ffffffffffff;
  param_1[1] = uVar1 & 0x7ffffffffffff;
  param_1[2] = (uVar64 & 0x7ffffffffffff) + (uVar1 >> 0x33);
  param_1[3] = uVar76 & 0x7ffffffffffff;
  param_1[4] = uVar2 & 0x7ffffffffffff;
  while (*(ulong *)((long)param_1 + lVar69) < 0x8cccccccccccd) {
    lVar69 = lVar69 + 8;
    if (lVar69 == 0x28) {
      return;
    }
  }
LAB_1002b1d9c:
                    /* WARNING: Subroutine does not return */
  FUN_10032c960();
LAB_1002b1d98:
  FUN_10032c988();
  goto LAB_1002b1d9c;
}

