// rea decompile_all
// name: FUN_1002e3828
// address: 0x1002e3828
// body: available
// range: 0x1002e3828-0x1002e3887 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e3828(ulong *param_1,long param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  ulong uVar21;
  ulong uVar22;
  
  uVar2 = -(ulong)(param_2 == 0);
  uVar3 = -(ulong)(param_2 != 0);
  uVar1 = param_3[3];
  uVar4 = param_4[3];
  uVar6 = param_4[2];
  uVar5 = param_4[1];
  bVar7 = (byte)(uVar3 >> 8);
  bVar9 = (byte)(uVar3 >> 0x10);
  bVar11 = (byte)(uVar3 >> 0x18);
  bVar13 = (byte)(uVar3 >> 0x20);
  bVar15 = (byte)(uVar3 >> 0x28);
  bVar17 = (byte)(uVar3 >> 0x30);
  bVar19 = (byte)(uVar3 >> 0x38);
  uVar22 = param_3[2];
  uVar21 = param_3[1];
  bVar8 = (byte)(uVar2 >> 8);
  bVar10 = (byte)(uVar2 >> 0x10);
  bVar12 = (byte)(uVar2 >> 0x18);
  bVar14 = (byte)(uVar2 >> 0x20);
  bVar16 = (byte)(uVar2 >> 0x28);
  bVar18 = (byte)(uVar2 >> 0x30);
  bVar20 = (byte)(uVar2 >> 0x38);
  *param_1 = uVar2 & *param_3 | uVar3 & *param_4;
  param_1[2] = CONCAT17((byte)(uVar6 >> 0x38) & bVar19 | (byte)(uVar22 >> 0x38) & bVar20,
                        CONCAT16((byte)(uVar6 >> 0x30) & bVar17 | (byte)(uVar22 >> 0x30) & bVar18,
                                 CONCAT15((byte)(uVar6 >> 0x28) & bVar15 |
                                          (byte)(uVar22 >> 0x28) & bVar16,
                                          CONCAT14((byte)(uVar6 >> 0x20) & bVar13 |
                                                   (byte)(uVar22 >> 0x20) & bVar14,
                                                   CONCAT13((byte)(uVar6 >> 0x18) & bVar11 |
                                                            (byte)(uVar22 >> 0x18) & bVar12,
                                                            CONCAT12((byte)(uVar6 >> 0x10) & bVar9 |
                                                                     (byte)(uVar22 >> 0x10) & bVar10
                                                                     ,CONCAT11((byte)(uVar6 >> 8) &
                                                                               bVar7 | (byte)(uVar22
                                                                                             >> 8) &
                                                                                       bVar8,
                                                                               (byte)uVar6 &
                                                                               (byte)uVar3 |
                                                                               (byte)uVar22 &
                                                                               (byte)uVar2)))))));
  param_1[1] = CONCAT17((byte)(uVar5 >> 0x38) & bVar19 | (byte)(uVar21 >> 0x38) & bVar20,
                        CONCAT16((byte)(uVar5 >> 0x30) & bVar17 | (byte)(uVar21 >> 0x30) & bVar18,
                                 CONCAT15((byte)(uVar5 >> 0x28) & bVar15 |
                                          (byte)(uVar21 >> 0x28) & bVar16,
                                          CONCAT14((byte)(uVar5 >> 0x20) & bVar13 |
                                                   (byte)(uVar21 >> 0x20) & bVar14,
                                                   CONCAT13((byte)(uVar5 >> 0x18) & bVar11 |
                                                            (byte)(uVar21 >> 0x18) & bVar12,
                                                            CONCAT12((byte)(uVar5 >> 0x10) & bVar9 |
                                                                     (byte)(uVar21 >> 0x10) & bVar10
                                                                     ,CONCAT11((byte)(uVar5 >> 8) &
                                                                               bVar7 | (byte)(uVar21
                                                                                             >> 8) &
                                                                                       bVar8,
                                                                               (byte)uVar5 &
                                                                               (byte)uVar3 |
                                                                               (byte)uVar21 &
                                                                               (byte)uVar2)))))));
  param_1[3] = uVar4 & uVar3 | uVar1 & uVar2;
  return;
}

