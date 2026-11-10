// rea decompile_all
// name: FUN_1002d1f94
// address: 0x1002d1f94
// body: available
// range: 0x1002d1f94-0x1002d2073 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d2070 to 0x10059cfdc _bzero (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d1f94(ulong *param_1,long param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  ulong *puVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  
  uVar7 = param_3 >> 6 & 0x3ffffff;
  if (param_4 < uVar7 || param_4 - uVar7 == 0) {
    if (param_4 != 0) goto LAB_1002d2064;
  }
  else {
    uVar1 = (uint)param_3 & 0x3f;
    if ((param_3 & 0x3f) == 0) {
      sVar3 = (param_4 - uVar7) * 8;
      if (sVar3 != 0) {
        _memmove(param_1,(void *)(param_2 + uVar7 * 8),sVar3);
      }
    }
    else {
      uVar4 = param_4 - 1;
      if (uVar7 <= uVar4 && uVar4 - uVar7 != 0) {
        lVar5 = ~uVar7 + param_4;
        puVar6 = param_1;
        puVar2 = (ulong *)(param_2 + uVar7 * 8);
        do {
          *puVar6 = puVar2[1] << ((ulong)(0x40 - uVar1) & 0x3f) | *puVar2 >> uVar1;
          lVar5 = lVar5 + -1;
          puVar6 = puVar6 + 1;
          puVar2 = puVar2 + 1;
        } while (lVar5 != 0);
      }
      param_1[uVar4 - uVar7] = *(ulong *)(param_2 + uVar4 * 8) >> uVar1;
    }
    if (0x3f < (uint)param_3) {
      param_1 = param_1 + (param_4 - uVar7);
      param_4 = uVar7;
LAB_1002d2064:
      _bzero(param_1,param_4 << 3);
      return;
    }
  }
  return;
}

