// rea decompile_all
// name: FUN_1004274bc
// address: 0x1004274bc
// body: available
// range: 0x1004274bc-0x10042770f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004274bc(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  String SVar3;
  String SVar4;
  
  if (param_1 < 6) {
    if (param_1 < 3) {
      uVar2 = 0;
      if (param_1 != 0) {
        if (param_1 == 1) {
          return 0x28de80;
        }
        if (param_1 != 2) goto LAB_100427654;
        if (((ulong)param_2.unknown & 1) == 0) {
          return 0x4dc880;
        }
        uVar2 = 0x4f1a00;
      }
      return uVar2;
    }
    if (param_1 == 3) {
      if (((ulong)param_2.unknown & 1) != 0) {
        return 0x77f880;
      }
      return 0x76a700;
    }
    if (param_1 == 4) {
      if (((ulong)param_2.unknown & 1) != 0) {
        return 0x9f8580;
      }
      return 0x9e3400;
    }
    if (param_1 == 5) {
      if (((ulong)param_2.unknown & 1) != 0) {
        return 0xc86400;
      }
      return 0xc71280;
    }
  }
  else if (param_1 < 9) {
    if (param_1 == 6) {
      if (((ulong)param_2.unknown & 1) != 0) {
        return 0xeff100;
      }
      return 0xee9f80;
    }
    if (param_1 == 7) {
      if (((ulong)param_2.unknown & 1) != 0) {
        return 0x118cf80;
      }
      return 0x1177e00;
    }
    if (param_1 == 8) {
      if (((ulong)param_2.unknown & 1) != 0) {
        return 0x141ae00;
      }
      return 0x1405c80;
    }
  }
  else {
    if (param_1 == 9) {
      if (((ulong)param_2.unknown & 1) != 0) {
        return 0x1693b00;
      }
      return 0x167e980;
    }
    if (param_1 == 10) {
      if (((ulong)param_2.unknown & 1) != 0) {
        return 0x1921980;
      }
      return 0x190c800;
    }
    if (param_1 == 0xb) {
      if (((ulong)param_2.unknown & 1) != 0) {
        return 0x1b9a680;
      }
      return 0x1b85500;
    }
  }
LAB_100427654:
  Swift::_StringGuts::grow(0x11,param_2);
  _swift_bridgeObjectRelease(0xe000000000000000);
  SVar3 = Swift::CustomStringConvertible::get_description();
  SVar4.bridgeObject = param_4;
  SVar4.str = param_3;
  Swift::String::append(SVar3,SVar4);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  SVar3.bridgeObject = (void *)0x2;
  SVar3.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar3,(StaticString)0x2064696c61766e49,0xef203a68746e6f6d,
             0x5c1ec0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100427710);
  (*pcVar1)();
}

