// rea decompile_all
// name: FUN_100472898
// address: 0x100472898
// body: available
// range: 0x100472898-0x100472b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_100472898(long param_1,long param_2,char param_3,long param_4,undefined8 param_5,uint param_6)

{
  undefined *puVar1;
  code *pcVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  String SVar8;
  long local_68;
  
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (param_3 == '\0') {
    if (param_2 != 0) {
      uVar7 = 2;
      goto LAB_100472910;
    }
    uVar7 = (ulong)(param_1 != 0);
  }
  else if (param_3 == '\x01') {
    uVar7 = param_2 - param_1;
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100472b1c);
      (*pcVar2)();
    }
    if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004728f4);
      (*pcVar2)();
    }
  }
  else {
    uVar7 = *(ulong *)(param_4 + 0x10);
  }
  if (uVar7 == 0) {
    return PTR___swiftEmptyArrayStorage_1007028e8;
  }
LAB_100472910:
  pcVar3 = (char *)0x0;
  FUN_100474de0(0,uVar7,0);
  uVar6 = 0;
  uVar4 = (ulong)(param_1 != 0);
  if (param_2 != 0) {
    uVar4 = 2;
  }
  do {
    if (uVar7 == uVar6) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100472b00);
      (*pcVar2)();
    }
    if (param_3 == '\0') {
      local_68 = param_1;
      if ((uVar6 != 0) && (local_68 = param_2, uVar6 != 1)) goto LAB_100472a00;
    }
    else if (param_3 == '\x01') {
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100472b08);
        (*pcVar2)();
      }
      if ((long)uVar6 < param_2 - param_1) {
        uVar5 = param_1 + uVar6;
        if (SCARRY8(param_1,uVar6)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100472b10);
          (*pcVar2)();
        }
        if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100472b14);
          (*pcVar2)();
        }
        if (*(ulong *)(param_4 + 0x10) <= uVar5) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100472b18);
          (*pcVar2)();
        }
        local_68 = *(long *)(param_4 + 0x20 + uVar5 * 8);
      }
      else {
LAB_100472a00:
        local_68 = 0;
      }
    }
    else {
      if (*(ulong *)(param_4 + 0x10) <= uVar6) goto LAB_100472a00;
      local_68 = *(long *)(param_4 + 0x20 + uVar6 * 8);
    }
    FUN_1004719f8();
    SVar8 = Swift::String::_init
                      (&local_68,param_5,param_6 & 1,PTR___type_metadata_for_Swift_UInt_100701bd8,
                       pcVar3);
    pcVar3 = SVar8.str;
    uVar5 = *(ulong *)(puVar1 + 0x10);
    if (*(ulong *)(puVar1 + 0x18) >> 1 <= uVar5) {
      pcVar3 = (char *)(ulong)(1 < *(ulong *)(puVar1 + 0x18));
      FUN_100474de0(pcVar3,uVar5 + 1,1);
    }
    *(ulong *)(puVar1 + 0x10) = uVar5 + 1;
    *(String *)(puVar1 + uVar5 * 0x10 + 0x20) = SVar8;
    uVar5 = uVar4;
    if (param_3 != '\0') {
      if (param_3 == '\x01') {
        uVar5 = param_2 - param_1;
        if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100472b0c);
          (*pcVar2)();
        }
      }
      else {
        uVar5 = *(ulong *)(param_4 + 0x10);
      }
    }
    if ((long)uVar5 <= (long)uVar6) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100472b04);
      (*pcVar2)();
    }
    uVar6 = uVar6 + 1;
    if (uVar7 == uVar6) {
      return puVar1;
    }
  } while( true );
}

