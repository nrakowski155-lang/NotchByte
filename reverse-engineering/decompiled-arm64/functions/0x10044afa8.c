// rea decompile_all
// name: FUN_10044afa8
// address: 0x10044afa8
// body: available
// range: 0x10044afa8-0x10044b1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044afa8(long param_1,Index param_2,Index param_3,UTF8View param_4,ulong param_5,
                  code *param_6)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  Index to;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 local_70 [16];
  
  uVar4 = (uint)((ulong)param_4.unknown >> 0x3b) & 1;
  if ((param_5 & 0x1000000000000000) == 0) {
    uVar4 = 1;
  }
  uVar6 = 4L << uVar4;
  to._byteNumber = param_2._byteNumber;
  if ((param_2._byteNumber & 0xcU) == uVar6) {
    FUN_100089fa0(param_2._byteNumber,param_4.unknown,param_5);
  }
  if ((param_5 >> 0x3c & 1) == 0) {
    uVar5 = (ulong)to._byteNumber >> 0x10;
  }
  else {
    uVar5 = (ulong)param_4.unknown & 0xffffffffffff;
    if ((param_5 & 0x2000000000000000) != 0) {
      uVar5 = param_5 >> 0x38 & 0xf;
    }
    if (uVar5 < (ulong)to._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10044b1bc);
      (*pcVar2)();
    }
    uVar5 = Swift::String::UTF8View::_foreignDistance((Index)0xf,to,param_4);
  }
  if ((param_2._byteNumber & 0xcU) == uVar6) {
    FUN_100089fa0(param_2._byteNumber,param_4.unknown,param_5);
  }
  if ((param_3._byteNumber & 0xcU) == uVar6) {
    FUN_100089fa0(param_3._byteNumber,param_4.unknown,param_5);
  }
  if ((param_5 >> 0x3c & 1) == 0) {
    lVar3 = ((ulong)param_3._byteNumber >> 0x10) - ((ulong)param_2._byteNumber >> 0x10);
  }
  else {
    uVar6 = (ulong)param_4.unknown & 0xffffffffffff;
    if ((param_5 & 0x2000000000000000) != 0) {
      uVar6 = param_5 >> 0x38 & 0xf;
    }
    if (uVar6 < (ulong)param_2._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10044b1b4);
      (*pcVar2)();
    }
    if (uVar6 < (ulong)param_3._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10044b1b8);
      (*pcVar2)();
    }
    lVar3 = Swift::String::UTF8View::_foreignDistance(param_2,param_3,param_4);
  }
  if (SCARRY8(uVar5,lVar3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10044b1ac);
    (*pcVar2)();
  }
  if ((long)uVar5 <= (long)(uVar5 + lVar3)) {
    lVar1 = 0;
    if (param_1 != 0) {
      lVar1 = uVar5 + param_1;
    }
    (*param_6)(local_70,lVar1,(uVar5 + lVar3) - uVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10044b1b0);
  (*pcVar2)();
}

