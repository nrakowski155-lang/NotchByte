// rea decompile_all
// name: FUN_100443948
// address: 0x100443948
// body: available
// range: 0x100443948-0x100443a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100443948(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long unaff_x21;
  
  FUN_100266380();
  uVar1 = param_1;
  FUN_10044205c(param_1,param_2,param_3);
  if (unaff_x21 == 0) {
    FUN_1003cad30(param_2,param_3,param_4);
    if ((param_2 & 1) == 0) {
      puVar2 = (undefined8 *)0xd000000000000025;
      FUN_10045803c(0xd000000000000025,0x80000001005bf1f0,0xd00000000000001b,0x80000001005bf220,0x93
                   );
      puVar3 = puVar2;
      FUN_100431cf4();
      _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
      *puVar3 = puVar2;
      _swift_willThrow();
      FUN_100266cbc(param_1);
      _swift_unknownObjectRelease(uVar1);
    }
    else {
      FUN_100266cbc(param_1);
    }
  }
  else {
    FUN_100266cbc(param_1);
  }
  return;
}

