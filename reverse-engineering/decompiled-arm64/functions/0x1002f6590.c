// rea decompile_all
// name: FUN_1002f6590
// address: 0x1002f6590
// body: available
// range: 0x1002f6590-0x1002f65b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f6590(void)

{
  undefined8 in_d6;
  undefined4 in_register_000050e8;
  undefined4 in_register_000050ec;
  
  return CONCAT17((byte)((ulong)in_d6 >> 0x38) ^ (byte)((uint)in_register_000050ec >> 0x18),
                  CONCAT16((byte)((ulong)in_d6 >> 0x30) ^ (byte)((uint)in_register_000050ec >> 0x10)
                           ,CONCAT15((byte)((ulong)in_d6 >> 0x28) ^
                                     (byte)((uint)in_register_000050ec >> 8),
                                     CONCAT14((byte)((ulong)in_d6 >> 0x20) ^
                                              (byte)in_register_000050ec,
                                              CONCAT13((byte)((ulong)in_d6 >> 0x18) ^
                                                       (byte)((uint)in_register_000050e8 >> 0x18),
                                                       CONCAT12((byte)((ulong)in_d6 >> 0x10) ^
                                                                (byte)((uint)in_register_000050e8 >>
                                                                      0x10),
                                                                CONCAT11((byte)((ulong)in_d6 >> 8) ^
                                                                         (byte)((uint)
                                                  in_register_000050e8 >> 8),
                                                  (byte)in_d6 ^ (byte)in_register_000050e8)))))));
}

