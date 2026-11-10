// rea decompile_all
// name: FUN_100421594
// address: 0x100421594
// body: available
// range: 0x100421594-0x10042162f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100421594(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  Hasher HVar5;
  undefined8 *unaff_x20;
  
  HVar5.unknown = (undefined *)*unaff_x20;
  lVar1 = unaff_x20[4];
  uVar3 = unaff_x20[5];
  uVar2 = unaff_x20[6];
  uVar4 = unaff_x20[7];
  FUN_10034dfbc(param_1,HVar5.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  if (lVar1 == 0) {
    Swift::Hasher::_combine(0,HVar5);
  }
  else {
    Swift::Hasher::_combine(1,HVar5);
    FUN_10034dfbc(param_1,lVar1,uVar3,uVar2,uVar4);
  }
  FUN_10043a2d0(param_1);
  return;
}

