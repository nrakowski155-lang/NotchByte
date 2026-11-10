// rea decompile_all
// name: FUN_10027b330
// address: 0x10027b330
// body: available
// range: 0x10027b330-0x10027b3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10027b330(long param_1,ulong param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar3;
  
  uVar2 = (uint)(param_2 >> 0x20);
  uVar4 = uVar2 >> 0x1e;
  uVar6 = param_1 >> 0x20;
  if (uVar2 >> 0x1e < 2) {
    if (uVar4 == 0) {
      if ((param_2 & 0xff000000000000) != 0) {
        uVar6 = param_2 >> 0x30 & 0xff;
        goto LAB_10027b39c;
      }
    }
    else if ((long)(int)param_1 != uVar6) goto LAB_10027b36c;
  }
  else if ((uVar4 == 2) && (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 0x18))) {
LAB_10027b36c:
    if (param_2 >> 0x3e == 2) {
      uVar6 = *(ulong *)(param_1 + 0x18);
    }
LAB_10027b39c:
    lVar3 = uVar6 - 1;
    if (SBORROW8(uVar6,1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10027b3d0);
      (*pcVar1)();
    }
    __Foundation_Data__Representation_subscript_getter____Swift_Int___>_Swift_UInt8(lVar3);
    uVar2 = (uint)lVar3;
    iVar5 = 0;
    goto LAB_10027b3c0;
  }
  uVar2 = 0;
  iVar5 = 1;
LAB_10027b3c0:
  return uVar2 & 0xff | iVar5 << 8;
}

