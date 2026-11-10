// rea decompile_all
// name: FUN_10027c538
// address: 0x10027c538
// body: available
// range: 0x10027c538-0x10027c67b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027c538(ulong *param_1,long param_2,long param_3,ulong param_4)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10027c67c);
    (*pcVar1)();
  }
  uVar7 = (uint)(param_4 >> 0x20);
  uVar6 = uVar7 >> 0x1e;
  iVar5 = (int)param_3;
  if (uVar7 >> 0x1e < 2) {
    lVar3 = 0;
    uVar4 = param_4 >> 0x30 & 0xff;
    if (uVar6 != 0) {
      lVar3 = (long)iVar5;
      uVar4 = param_3 >> 0x20;
    }
  }
  else if (uVar6 == 2) {
    lVar3 = *(long *)(param_3 + 0x10);
    uVar4 = *(ulong *)(param_3 + 0x18);
  }
  else {
    lVar3 = 0;
    uVar4 = 0;
  }
  uVar2 = uVar4;
  FUN_10027e608(uVar4,lVar3,param_3,param_4);
  uVar7 = uVar7 >> 0x1e;
  if (((long)uVar2 < 1) && (-param_2 < (long)uVar2)) {
    if (uVar7 < 2) {
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = (long)iVar5;
      }
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = (long)iVar5;
      }
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      if (uVar6 == 2) {
        uVar4 = *(ulong *)(param_3 + 0x10);
        uVar2 = uVar4;
      }
    }
  }
  else {
    FUN_10027e5a4(uVar4,-param_2,param_3,param_4);
    if (uVar7 < 2) {
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = (long)iVar5;
      }
    }
    else {
      uVar2 = 0;
      if (uVar7 == 2) {
        uVar2 = *(ulong *)(param_3 + 0x10);
      }
    }
    if ((long)uVar4 < (long)uVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10027c628);
      (*pcVar1)();
    }
  }
  __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data
            (uVar2,uVar4,param_3,param_4);
  FUN_1000863a4(param_3,param_4);
  *param_1 = uVar2;
  param_1[1] = uVar4;
  return;
}

