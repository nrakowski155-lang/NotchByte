// rea decompile_all
// name: FUN_1003e8200
// address: 0x1003e8200
// body: available
// range: 0x1003e8200-0x1003e82ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e8200(long *param_1)

{
  long *unaff_x20;
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  byte local_58;
  
  bVar6 = *(byte *)(unaff_x20 + 5);
  if (bVar6 < 0xfe) {
    lVar5 = *unaff_x20;
    lVar1 = unaff_x20[1];
    if ((char)bVar6 < '\0') {
      lVar2 = unaff_x20[2];
      lVar3 = unaff_x20[3];
      bVar6 = bVar6 & 1;
      lVar4 = unaff_x20[4];
      FUN_1003e7c7c(lVar5,lVar1,lVar2,lVar3,lVar4);
    }
    else {
      FUN_1003ea02c(&local_80,lVar5,lVar1);
      lVar1 = lStack_78;
      lVar2 = local_70;
      lVar3 = lStack_68;
      lVar4 = local_60;
      lVar5 = local_80;
      bVar6 = local_58;
      if (local_80 == 0) {
        unaff_x20[4] = 0;
        unaff_x20[1] = 0;
        *unaff_x20 = 0;
        unaff_x20[3] = 0;
        unaff_x20[2] = 0;
        *(undefined1 *)(unaff_x20 + 5) = 0xfe;
      }
      else {
        *unaff_x20 = local_80;
        unaff_x20[1] = lStack_78;
        unaff_x20[2] = local_70;
        unaff_x20[3] = lStack_68;
        unaff_x20[4] = local_60;
        *(byte *)(unaff_x20 + 5) = local_58 & 1 | 0x80;
        _swift_unknownObjectRetain(local_80);
      }
    }
  }
  else {
    lVar1 = 0;
    lVar2 = 0;
    lVar3 = 0;
    lVar4 = 0;
    lVar5 = 0;
    bVar6 = 0;
  }
  *param_1 = lVar5;
  param_1[1] = lVar1;
  param_1[2] = lVar2;
  param_1[3] = lVar3;
  param_1[4] = lVar4;
  *(byte *)(param_1 + 5) = bVar6;
  return;
}

