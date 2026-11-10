// rea decompile_all
// name: FUN_1002ea1d4
// address: 0x1002ea1d4
// body: available
// range: 0x1002ea1d4-0x1002ea37f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ea1d4(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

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
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  
  uVar37 = param_3 & 0x1111111111111110;
  uVar35 = param_4 & 0x1111111111111111;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar35;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar37;
  uVar41 = param_3 & 0x2222222222222220;
  uVar42 = param_4 & 0x8888888888888888;
  uVar36 = param_3 & 0x4444444444444440;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar42;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar41;
  uVar38 = param_3 & 0x8888888888888880;
  uVar33 = param_4 & 0x4444444444444444;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar33;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar36;
  uVar39 = param_4 & 0x2222222222222222;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar39;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar38;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar39;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar37;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar35;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar41;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar42;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar36;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar33;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar38;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar33;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar37;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar39;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar41;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar35;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar36;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar42;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar38;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar42;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar37;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar33;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar41;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar39;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar36;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar35;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar38;
  uVar34 = param_4 & (long)(param_3 << 0x3e) >> 0x3f;
  uVar43 = param_4 & (long)(param_3 << 0x3d) >> 0x3f;
  uVar40 = param_4 & (long)(param_3 << 0x3c) >> 0x3f;
  *param_1 = ((uVar35 * uVar37 ^ uVar42 * uVar41 ^ uVar33 * uVar36 ^ uVar39 * uVar38) &
              0x1111111111111111 |
              (uVar39 * uVar37 ^ uVar35 * uVar41 ^ uVar42 * uVar36 ^ uVar33 * uVar38) &
              0x2222222222222222 |
             (uVar33 * uVar37 ^ uVar39 * uVar41 ^ uVar35 * uVar36 ^ uVar42 * uVar38) &
             0x4444444444444444 |
             (uVar42 * uVar37 ^ uVar33 * uVar41 ^ uVar39 * uVar36 ^ uVar35 * uVar38) &
             0x8888888888888888) ^
             -(param_3 & 1) & param_4 ^ uVar34 << 1 ^ uVar43 << 2 ^ uVar40 << 3;
  *param_2 = ((SUB168(auVar1 * auVar17,8) ^ SUB168(auVar2 * auVar18,8) ^
              SUB168(auVar3 * auVar19,8) ^ SUB168(auVar4 * auVar20,8)) & 0x1111111111111111 |
              (SUB168(auVar5 * auVar21,8) ^ SUB168(auVar6 * auVar22,8) ^
              SUB168(auVar7 * auVar23,8) ^ SUB168(auVar8 * auVar24,8)) & 0x2222222222222222 |
             (SUB168(auVar9 * auVar25,8) ^ SUB168(auVar10 * auVar26,8) ^
             SUB168(auVar11 * auVar27,8) ^ SUB168(auVar12 * auVar28,8)) & 0x4444444444444444 |
             (SUB168(auVar13 * auVar29,8) ^ SUB168(auVar14 * auVar30,8) ^
             SUB168(auVar15 * auVar31,8) ^ SUB168(auVar16 * auVar32,8)) & 0x8888888888888888) ^
             uVar34 >> 0x3f ^ uVar43 >> 0x3e ^ uVar40 >> 0x3d;
  return;
}

