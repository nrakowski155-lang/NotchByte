// rea decompile_all
// name: FUN_10025c7c4
// address: 0x10025c7c4
// body: available
// range: 0x10025c7c4-0x10025c8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10025c890 to 0x10059c0d0 /usr/lib/swift/libswiftCore.dylib::Swift::_StringGuts::foreignScalarAlign (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Index FUN_10025c7c4(Index param_1,_StringGuts param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  Index IVar3;
  UnsafeBufferPointer<__int8> UVar4;
  undefined8 local_28;
  undefined *local_20;
  ulong uStack_18;
  
  if (((param_1._byteNumber & 0xc000U) == 0) && (0xffff < (ulong)param_1._byteNumber)) {
    local_28 = (ulong)param_1._byteNumber >> 0x10;
    if ((param_3 >> 0x3c & 1) == 0) {
      if ((param_3 >> 0x3d & 1) == 0) {
        if (((ulong)param_2.unknown >> 0x3c & 1) == 0) {
          UVar4 = Swift::_StringObject::get_sharedUTF8(param_2.unknown);
          if (local_28 == param_3) goto LAB_10025c868;
        }
        else {
          UVar4.unknown = (undefined *)((param_3 & 0xfffffffffffffff) + 0x20);
          if (local_28 == ((ulong)param_2.unknown & 0xffffffffffff)) goto LAB_10025c868;
        }
        bVar2 = UVar4.unknown[local_28];
        while ((bVar2 & 0xc0) == 0x80) {
          bVar2 = UVar4.unknown[local_28 - 1];
          local_28 = local_28 - 1;
        }
      }
      else {
        local_20 = param_2.unknown;
        uStack_18 = param_3 & 0xffffffffffffff;
        if (local_28 != (param_3 >> 0x38 & 0xf)) {
          bVar2 = *(byte *)((long)&local_20 + local_28);
          while ((bVar2 & 0xc0) == 0x80) {
            bVar2 = *(byte *)((long)&local_28 + local_28 + 7);
            local_28 = local_28 - 1;
          }
        }
      }
LAB_10025c868:
      return (Index)(local_28 << 0x10);
    }
    uVar1 = (ulong)param_2.unknown & 0xffffffffffff;
    if ((param_3 & 0x2000000000000000) != 0) {
      uVar1 = param_3 >> 0x38 & 0xf;
    }
    if (local_28 != uVar1) {
      IVar3 = Swift::_StringGuts::foreignScalarAlign(param_1,param_2);
      return (Index)IVar3._byteNumber;
    }
  }
  else {
    param_1._byteNumber = param_1._byteNumber & 0xffffffffffff0000;
  }
  return (Index)param_1._byteNumber;
}

