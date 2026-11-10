// rea decompile_all
// name: FUN_100251f44
// address: 0x100251f44
// body: available
// range: 0x100251f44-0x100252043 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100252040 to 0x1002527e8 FUN_1002527e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100251f44(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = *param_1;
  if ((param_2 & 1) == 0) {
    uVar2 = param_1[2];
    _swift_bridgeObjectRetain(uVar2);
    uVar3 = param_1[1];
    if ((uVar1 & 0xf000000000000007) == 0xf000000000000007) {
      FUN_100250fe0(uVar3,uVar2);
      uVar1 = uVar3;
    }
    else {
      FUN_100252800(uVar1);
      FUN_100250f38(uVar1,uVar3,uVar2);
    }
    _swift_bridgeObjectRelease(uVar2);
  }
  else {
    uVar3 = param_1[2];
    uVar2 = param_1[1];
    if ((uVar1 & 0xf000000000000007) == 0xf000000000000007) {
      _swift_bridgeObjectRetain(uVar3);
      FUN_100250fe0(uVar2,uVar3);
    }
    else {
      FUN_100252800(uVar1);
      _swift_bridgeObjectRetain(uVar3);
      FUN_100252800(uVar1);
      FUN_100250f38(uVar1,uVar2,uVar3);
      uVar2 = uVar1;
    }
    _swift_bridgeObjectRelease(uVar3);
    FUN_1002527e8(uVar2);
  }
  FUN_1002527e8(uVar1);
  return;
}

