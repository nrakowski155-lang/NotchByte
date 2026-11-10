// rea decompile_all
// name: FUN_1003e9ba4
// address: 0x1003e9ba4
// body: available
// range: 0x1003e9ba4-0x1003e9dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003e9ba4(long param_1,ulong param_2,ulong param_3,Index param_4,ulong param_5,
                  _StringObject param_6,ulong param_7)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  code *pcVar4;
  byte bVar5;
  UnsafeBufferPointer<__int8> UVar6;
  Index position;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined *local_70;
  ulong uStack_68;
  
  param_5 = param_5 >> 0xe;
  uVar7 = (uint)((ulong)param_6.unknown >> 0x3b) & 1;
  if ((param_7 & 0x1000000000000000) == 0) {
    uVar7 = 1;
  }
  uVar8 = (ulong)param_4._byteNumber >> 0xe;
  uVar1 = (ulong)param_6.unknown & 0xffffffffffff;
  if ((param_7 & 0x2000000000000000) != 0) {
    uVar1 = param_7 >> 0x38 & 0xf;
  }
  while( true ) {
    uVar9 = (ulong)param_4._byteNumber >> 0xe;
    if (uVar9 == param_5) {
      bVar5 = 0;
    }
    else {
      uVar3 = uVar9;
      position._byteNumber = param_4._byteNumber;
      if ((param_4._byteNumber & 0xcU) == 4L << uVar7) {
        FUN_100089fa0(param_4._byteNumber,param_6.unknown,param_7);
        uVar3 = (ulong)position._byteNumber >> 0xe;
      }
      if ((uVar3 < uVar8) || (param_5 <= uVar3)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e9dd4);
        (*pcVar4)();
      }
      if ((param_7 >> 0x3c & 1) == 0) {
        if ((param_7 >> 0x3d & 1) == 0) {
          UVar6.unknown = (undefined *)((param_7 & 0xfffffffffffffff) + 0x20);
          if (((ulong)param_6.unknown >> 0x3c & 1) == 0) {
            UVar6 = Swift::_StringObject::get_sharedUTF8(param_6);
          }
        }
        else {
          local_70 = param_6.unknown;
          uStack_68 = param_7 & 0xffffffffffffff;
          UVar6.unknown = (undefined *)&local_70;
        }
        bVar5 = *(byte *)((long)UVar6.unknown + ((ulong)position._byteNumber >> 0x10));
      }
      else {
        bVar5 = Swift::String::UTF8View::_foreignSubscript(position,(UTF8View)param_6.unknown);
      }
      if ((param_4._byteNumber & 0xcU) == 4L << uVar7) {
        FUN_100089fa0(param_4._byteNumber,param_6.unknown,param_7);
      }
      if ((param_7 >> 0x3c & 1) == 0) {
        param_4._byteNumber = (param_4._byteNumber & 0xffffffffffff0000U) + 0x10004;
      }
      else {
        if (uVar1 <= (ulong)param_4._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e9dd8);
          (*pcVar4)();
        }
        param_4 = Swift::String::UTF8View::_foreignIndex(param_4,(UTF8View)param_6.unknown);
      }
    }
    if (param_3 >> 1 == param_2) {
      return uVar9 == param_5;
    }
    if ((long)(param_3 >> 1) <= (long)param_2) break;
    if (uVar9 == param_5) {
      return false;
    }
    bVar2 = *(byte *)(param_1 + param_2);
    param_2 = param_2 + 1;
    if (0xe5 < (byte)(bVar5 + 0xa5)) {
      bVar5 = bVar5 | 0x20;
    }
    if (0xe5 < (byte)(bVar2 + 0xa5)) {
      bVar2 = bVar2 | 0x20;
    }
    if (bVar5 != bVar2) {
      return false;
    }
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e9dd0);
  (*pcVar4)();
}

