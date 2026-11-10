// rea decompile_all
// name: FUN_100383604
// address: 0x100383604
// body: available
// range: 0x100383604-0x1003836cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10038363c to 0x1003836f0 FUN_1003836f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100383660 to 0x1003836f0 FUN_1003836f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10038367c to 0x1003836f0 FUN_1003836f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100383698 to 0x1003836f0 FUN_1003836f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003836ac to 0x1003836f0 FUN_1003836f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003836b8 to 0x1003836f0 FUN_1003836f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003836c4 to 0x1003836f0 FUN_1003836f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100383604(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = *param_1;
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  uVar2 = *param_2;
  uVar5 = param_2[1];
  uVar3 = param_2[2];
  uVar6 = param_2[3];
  if ((long)uVar7 < 4) {
    if ((long)uVar7 < 2) {
      if (uVar7 == 0) {
        if (uVar2 != 0) {
          return 0;
        }
        return 1;
      }
      if (uVar7 == 1) {
        if (uVar2 == 1) {
          return 1;
        }
        FUN_1003836f0(1,param_2,uVar1,uVar4,uVar2,uVar5,uVar3,uVar6);
        return uVar7;
      }
    }
    else {
      if (uVar7 == 2) {
        if (uVar2 == 2) {
          return 1;
        }
        FUN_1003836f0(2,param_2,uVar1,uVar4,uVar2,uVar5,uVar3,uVar6);
        return uVar7;
      }
      if (uVar7 == 3) {
        if (uVar2 == 3) {
          return 1;
        }
        FUN_1003836f0(3,param_2,uVar1,uVar4,uVar2,uVar5,uVar3,uVar6);
        return uVar7;
      }
    }
  }
  else if ((long)uVar7 < 6) {
    if (uVar7 == 4) {
      if (uVar2 == 4) {
        return 1;
      }
      FUN_1003836f0(4,param_2,uVar1,uVar4,uVar2,uVar5,uVar3,uVar6);
      return uVar7;
    }
    if (uVar7 == 5) {
      if (uVar2 == 5) {
        return 1;
      }
      FUN_1003836f0(5,param_2,uVar1,uVar4,uVar2,uVar5,uVar3,uVar6);
      return uVar7;
    }
  }
  else {
    if (uVar7 == 6) {
      if (uVar2 == 6) {
        return 1;
      }
      FUN_1003836f0(6,param_2,uVar1,uVar4,uVar2,uVar5,uVar3,uVar6);
      return uVar7;
    }
    if (uVar7 == 7) {
      if (uVar2 == 7) {
        return 1;
      }
      FUN_1003836f0(7,param_2,uVar1,uVar4,uVar2,uVar5,uVar3,uVar6);
      return uVar7;
    }
  }
  if ((7 < uVar2) && (FUN_10034dfa0(uVar7,param_1[1]), (uVar7 & 1) != 0)) {
    return 1;
  }
  return 0;
}

