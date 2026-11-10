// rea decompile_all
// name: _TtCV9NotchNook12FileDropView11Coordinator::.cxx_destruct
// address: 0x10004cc4c
// body: available
// range: 0x10004cc4c-0x10004ccb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10004ccb0 to 0x100009ecc FUN_100009ecc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Function Stack Size: 0x10 bytes */

void _TtCV9NotchNook12FileDropView11Coordinator::_cxx_destruct(ID param_1,SEL param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined8 *)(param_1 + parent);
  uVar2 = puVar1[2];
  uVar5 = puVar1[3];
  uVar3 = puVar1[4];
  uVar6 = puVar1[5];
  uVar4 = puVar1[6];
  uVar7 = puVar1[7];
  FUN_100009ecc(*puVar1,puVar1[1]);
  FUN_100009ecc(uVar2,uVar5);
  FUN_100009ecc(uVar3,uVar6);
  FUN_100009ecc(uVar4,uVar7);
  return;
}

