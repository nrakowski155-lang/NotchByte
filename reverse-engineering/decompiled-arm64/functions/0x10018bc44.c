// rea decompile_all
// name: FUN_10018bc44
// address: 0x10018bc44
// body: available
// range: 0x10018bc44-0x10018bcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018bc44(undefined8 *param_1)

{
  *param_1 = 0xa89ce2;
  param_1[1] = 0xa300000000000000;
  param_1[2] = 0x1000000000000018;
  param_1[3] = 0x80000001005a8740;
  param_1[4] = 0xa89ce2;
  param_1[5] = 0xa300000000000000;
  param_1[6] = 0xd0000000000000a1;
  param_1[7] = 0x80000001005a8760;
  param_1[8] = 0x8fb8efa09b9ff0;
  param_1[9] = 0xa700000000000000;
  param_1[10] = 0xd000000000000050;
  param_1[0xb] = 0x80000001005a8810;
  _swift_bridgeObjectRetain_n(0xa300000000000000,2);
  _swift_bridgeObjectRetain(0x80000001005a8740);
  _swift_bridgeObjectRelease();
  _swift_bridgeObjectRelease_n(0xa300000000000000,2);
  return;
}

