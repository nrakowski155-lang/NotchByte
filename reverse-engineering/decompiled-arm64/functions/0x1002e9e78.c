// rea decompile_all
// name: FUN_1002e9e78
// address: 0x1002e9e78
// body: available
// range: 0x1002e9e78-0x1002e9f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002e9e78(long param_1,long param_2,ulong param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  pcVar3 = *(code **)(param_1 + 0x150);
  if ((*(int *)(param_1 + 0x170) != 0) || (*(int *)(param_1 + 0x174) != 0)) {
    (*pcVar3)(param_1 + 0x40,param_1 + 0x50);
  }
  puVar2 = (undefined8 *)(param_1 + 0x40);
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  uVar4 = *puVar2;
  auVar6._0_8_ = *(long *)(param_1 + 0x30) << 3;
  auVar6._8_8_ = *(long *)(param_1 + 0x38) << 3;
  auVar6 = NEON_rev64(auVar6,1);
  *(ulong *)(param_1 + 0x48) =
       CONCAT17(auVar6[0xf] ^ (byte)((ulong)uVar5 >> 0x38),
                CONCAT16(auVar6[0xe] ^ (byte)((ulong)uVar5 >> 0x30),
                         CONCAT15(auVar6[0xd] ^ (byte)((ulong)uVar5 >> 0x28),
                                  CONCAT14(auVar6[0xc] ^ (byte)((ulong)uVar5 >> 0x20),
                                           CONCAT13(auVar6[0xb] ^ (byte)((ulong)uVar5 >> 0x18),
                                                    CONCAT12(auVar6[10] ^
                                                             (byte)((ulong)uVar5 >> 0x10),
                                                             CONCAT11(auVar6[9] ^
                                                                      (byte)((ulong)uVar5 >> 8),
                                                                      auVar6[8] ^ (byte)uVar5)))))))
  ;
  *puVar2 = CONCAT17(auVar6[7] ^ (byte)((ulong)uVar4 >> 0x38),
                     CONCAT16(auVar6[6] ^ (byte)((ulong)uVar4 >> 0x30),
                              CONCAT15(auVar6[5] ^ (byte)((ulong)uVar4 >> 0x28),
                                       CONCAT14(auVar6[4] ^ (byte)((ulong)uVar4 >> 0x20),
                                                CONCAT13(auVar6[3] ^ (byte)((ulong)uVar4 >> 0x18),
                                                         CONCAT12(auVar6[2] ^
                                                                  (byte)((ulong)uVar4 >> 0x10),
                                                                  CONCAT11(auVar6[1] ^
                                                                           (byte)((ulong)uVar4 >> 8)
                                                                           ,auVar6[0] ^ (byte)uVar4)
                                                                 ))))));
  (*pcVar3)(puVar2,param_1 + 0x50);
  bVar1 = false;
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  uVar4 = *puVar2;
  auVar6 = *(undefined1 (*) [16])(param_1 + 0x20);
  *(ulong *)(param_1 + 0x48) =
       CONCAT17(auVar6[0xf] ^ (byte)((ulong)uVar5 >> 0x38),
                CONCAT16(auVar6[0xe] ^ (byte)((ulong)uVar5 >> 0x30),
                         CONCAT15(auVar6[0xd] ^ (byte)((ulong)uVar5 >> 0x28),
                                  CONCAT14(auVar6[0xc] ^ (byte)((ulong)uVar5 >> 0x20),
                                           CONCAT13(auVar6[0xb] ^ (byte)((ulong)uVar5 >> 0x18),
                                                    CONCAT12(auVar6[10] ^
                                                             (byte)((ulong)uVar5 >> 0x10),
                                                             CONCAT11(auVar6[9] ^
                                                                      (byte)((ulong)uVar5 >> 8),
                                                                      auVar6[8] ^ (byte)uVar5)))))))
  ;
  *puVar2 = CONCAT17(auVar6[7] ^ (byte)((ulong)uVar4 >> 0x38),
                     CONCAT16(auVar6[6] ^ (byte)((ulong)uVar4 >> 0x30),
                              CONCAT15(auVar6[5] ^ (byte)((ulong)uVar4 >> 0x28),
                                       CONCAT14(auVar6[4] ^ (byte)((ulong)uVar4 >> 0x20),
                                                CONCAT13(auVar6[3] ^ (byte)((ulong)uVar4 >> 0x18),
                                                         CONCAT12(auVar6[2] ^
                                                                  (byte)((ulong)uVar4 >> 0x10),
                                                                  CONCAT11(auVar6[1] ^
                                                                           (byte)((ulong)uVar4 >> 8)
                                                                           ,auVar6[0] ^ (byte)uVar4)
                                                                 ))))));
  if ((param_2 != 0) && (param_3 < 0x11)) {
    FUN_1002fc604(puVar2,param_2,param_3);
    bVar1 = (int)puVar2 == 0;
  }
  return bVar1;
}

