// rea decompile_all
// name: FUN_10027c67c
// address: 0x10027c67c
// body: available
// range: 0x10027c67c-0x10027c7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027c67c(long param_1,Index param_2,ulong param_3,UTF8View param_4,ulong param_5)

{
  code *pcVar1;
  Index IVar2;
  Index IVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10027c770);
    (*pcVar1)();
  }
  uVar4 = (uint)((ulong)param_4.unknown >> 0x3b) & 1;
  if ((param_5 & 0x1000000000000000) == 0) {
    uVar4 = 1;
  }
  IVar2._byteNumber = param_3;
  if ((param_3 & 0xc) == 4L << uVar4) {
    FUN_100089fa0(param_3,param_4.unknown,param_5);
  }
  IVar3._byteNumber = param_2._byteNumber;
  if ((param_5 >> 0x3c & 1) == 0) {
    uVar7 = (ulong)IVar2._byteNumber >> 0x10;
    uVar5 = uVar7 - param_1;
    uVar6 = (ulong)param_2._byteNumber >> 0x10;
    if (param_1 == 0) {
      if ((uVar7 <= uVar6) && ((long)uVar6 < (long)uVar5)) goto LAB_10027c72c;
    }
    else if ((uVar6 <= uVar7) && ((long)uVar5 < (long)uVar6)) goto LAB_10027c72c;
    if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10027c7bc);
      (*pcVar1)();
    }
    uVar6 = (ulong)param_4.unknown & 0xffffffffffff;
    if ((param_5 & 0x2000000000000000) != 0) {
      uVar6 = param_5 >> 0x38 & 0xf;
    }
    if (uVar6 < uVar5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10027c7c0);
      (*pcVar1)();
    }
    IVar3._byteNumber = uVar5 * 0x10000 | 4;
  }
  else {
    uVar5 = -param_1;
    Swift::String::UTF8View::__foreignIndex(IVar2,uVar5,param_2,param_4);
    if ((uVar5 & 1) == 0) {
      IVar3._byteNumber = IVar2._byteNumber;
    }
  }
LAB_10027c72c:
  if ((ulong)param_2._byteNumber >> 0xe <= (ulong)IVar3._byteNumber >> 0xe) {
    FUN_100291794(param_2._byteNumber,IVar3._byteNumber,param_2._byteNumber,param_3,param_4.unknown,
                  param_5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10027c7b8);
  (*pcVar1)();
}

