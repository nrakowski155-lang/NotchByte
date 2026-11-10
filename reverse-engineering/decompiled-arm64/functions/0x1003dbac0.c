// rea decompile_all
// name: FUN_1003dbac0
// address: 0x1003dbac0
// body: available
// range: 0x1003dbac0-0x1003dbba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003dbb5c to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003dbac0(long *param_1,long *param_2,long param_3)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(param_3 + 0x10);
  lVar5 = *(long *)(lVar4 + -8);
  uVar2 = *(ulong *)(lVar5 + 0x40);
  if (*(int *)(lVar5 + 0x54) == 0) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = (ulong)*(uint *)(lVar5 + 0x50) & 0xff;
  if (((uint)uVar3 < 8 && (*(uint *)(lVar5 + 0x50) & 0x100000) == 0) && uVar2 < 0x19) {
    plVar1 = param_2;
    (**(code **)(lVar5 + 0x30))(param_2,1,lVar4);
    if ((int)plVar1 != 0) {
      plVar1 = _memcpy(param_1,param_2,uVar2);
      return plVar1;
    }
    (**(code **)(lVar5 + 0x10))(param_1,param_2,lVar4);
    (**(code **)(lVar5 + 0x38))(param_1,0,1,lVar4);
  }
  else {
    lVar4 = *param_2;
    *param_1 = lVar4;
    param_1 = (long *)(lVar4 + (uVar3 + 0x10 & (uVar3 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

