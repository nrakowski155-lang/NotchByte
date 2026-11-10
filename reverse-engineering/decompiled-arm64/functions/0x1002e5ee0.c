// rea decompile_all
// name: FUN_1002e5ee0
// address: 0x1002e5ee0
// body: available
// range: 0x1002e5ee0-0x1002e5f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e5ee0(undefined8 *param_1,unkbyte9 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  long lVar3;
  undefined1 auVar4 [16];
  long lVar5;
  undefined1 auVar6 [16];
  byte bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  uVar1 = *(undefined8 *)((long)param_2 + 8);
  uVar8 = (undefined1)((ulong)uVar1 >> 8);
  uVar9 = (undefined1)((ulong)uVar1 >> 0x10);
  uVar10 = (undefined1)((ulong)uVar1 >> 0x18);
  uVar11 = (undefined1)((ulong)uVar1 >> 0x20);
  uVar12 = (undefined1)((ulong)uVar1 >> 0x28);
  uVar13 = (undefined1)((ulong)uVar1 >> 0x30);
  uVar14 = (undefined1)((ulong)uVar1 >> 0x38);
  auVar4[9] = uVar8;
  auVar4._0_9_ = *param_2;
  auVar4[10] = uVar9;
  auVar4[0xb] = uVar10;
  auVar4[0xc] = uVar11;
  auVar4[0xd] = uVar12;
  auVar4[0xe] = uVar13;
  auVar4[0xf] = uVar14;
  auVar6[9] = uVar8;
  auVar6._0_9_ = *param_2;
  auVar6[10] = uVar9;
  auVar6[0xb] = uVar10;
  auVar6[0xc] = uVar11;
  auVar6[0xd] = uVar12;
  auVar6[0xe] = uVar13;
  auVar6[0xf] = uVar14;
  auVar4 = NEON_ext(auVar4,auVar6,8,1);
  auVar15._8_8_ = 1;
  auVar15._0_8_ = 1;
  auVar2._9_6_ = 0;
  auVar2._0_9_ = (unkuint9)0xc200000000000000;
  auVar2[0xf] = 0xc2;
  auVar6 = NEON_ext(auVar15,auVar2,8,1);
  bVar7 = (byte)((long)*(undefined8 *)param_2 >> 0x3f);
  auVar16[0] = auVar4[7] >> 7 & auVar6[0];
  auVar16._1_7_ = 0;
  auVar16[8] = auVar4[0xf] >> 7 & auVar6[8];
  auVar16._9_7_ = 0;
  lVar3 = auVar4._0_8_ << 1;
  lVar5 = auVar4._8_8_ << 1;
  auVar4 = NEON_ext(auVar16,auVar16,8,1);
  *param_1 = CONCAT17(((byte)((ulong)lVar3 >> 0x38) | auVar4[7]) ^ auVar6[7] & bVar7,
                      CONCAT16(((byte)((ulong)lVar3 >> 0x30) | auVar4[6]) ^ auVar6[6] & bVar7,
                               CONCAT15(((byte)((ulong)lVar3 >> 0x28) | auVar4[5]) ^
                                        auVar6[5] & bVar7,
                                        CONCAT14(((byte)((ulong)lVar3 >> 0x20) | auVar4[4]) ^
                                                 auVar6[4] & bVar7,
                                                 CONCAT13(((byte)((ulong)lVar3 >> 0x18) | auVar4[3])
                                                          ^ auVar6[3] & bVar7,
                                                          CONCAT12(((byte)((ulong)lVar3 >> 0x10) |
                                                                   auVar4[2]) ^ auVar6[2] & bVar7,
                                                                   CONCAT11(((byte)((ulong)lVar3 >>
                                                                                   8) | auVar4[1]) ^
                                                                            auVar6[1] & bVar7,
                                                                            ((byte)lVar3 | auVar4[0]
                                                                            ) ^ auVar6[0] & bVar7)))
                                                ))));
  param_1[1] = CONCAT17(((byte)((ulong)lVar5 >> 0x38) | auVar4[0xf]) ^ auVar6[0xf] & bVar7,
                        CONCAT16(((byte)((ulong)lVar5 >> 0x30) | auVar4[0xe]) ^ auVar6[0xe] & bVar7,
                                 CONCAT15(((byte)((ulong)lVar5 >> 0x28) | auVar4[0xd]) ^
                                          auVar6[0xd] & bVar7,
                                          CONCAT14(((byte)((ulong)lVar5 >> 0x20) | auVar4[0xc]) ^
                                                   auVar6[0xc] & bVar7,
                                                   CONCAT13(((byte)((ulong)lVar5 >> 0x18) |
                                                            auVar4[0xb]) ^ auVar6[0xb] & bVar7,
                                                            CONCAT12(((byte)((ulong)lVar5 >> 0x10) |
                                                                     auVar4[10]) ^
                                                                     auVar6[10] & bVar7,
                                                                     CONCAT11(((byte)((ulong)lVar5
                                                                                     >> 8) |
                                                                              auVar4[9]) ^
                                                                              auVar6[9] & bVar7,
                                                                              ((byte)lVar5 |
                                                                              auVar4[8]) ^
                                                                              auVar6[8] & bVar7)))))
                                ));
  return;
}

