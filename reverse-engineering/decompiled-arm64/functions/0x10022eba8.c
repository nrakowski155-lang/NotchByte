// rea decompile_all
// name: FUN_10022eba8
// address: 0x10022eba8
// body: available
// range: 0x10022eba8-0x10022ec23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10022ebdc to 0x10059d3f0 _powf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10022eba8(float param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  float fVar5;
  undefined4 uVar6;
  
  uVar2 = (uint)((ulong)param_2 >> 0x20);
  uVar1 = (undefined4)param_2;
  uVar3 = uVar2;
  FUN_10022ec24();
  if ((uVar3 & 1) == 0) {
    uVar6 = 0;
    _powf(param_1,uVar1);
    return CONCAT44(uVar6,param_1);
  }
  uVar4 = ((long)(int)uVar2 >> 0x1f & 0xffffffU) + param_2 & 0xffffffffff000000;
  fVar5 = param_1;
  _powf(param_1,(float)(long)(param_2 - uVar4));
  _powf(param_1,(float)(long)uVar4);
  return (ulong)(uint)(param_1 * fVar5);
}

