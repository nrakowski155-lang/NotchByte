// rea decompile_all
// name: FUN_10047192c
// address: 0x10047192c
// body: available
// range: 0x10047192c-0x1004719f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047192c(long *param_1,long param_2)

{
  long lVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined *puVar4;
  char cVar5;
  long *unaff_x20;
  
  lVar1 = *unaff_x20;
  uVar3 = unaff_x20[1];
  puVar4 = (undefined *)(ulong)*(byte *)(unaff_x20 + 2);
  FUN_100470d1c();
  cVar5 = (char)unaff_x20[4];
  uVar2 = (undefined1)uVar3;
  if (cVar5 != '\x01') {
    if ((uVar3 & 0xff) == 0) {
LAB_1004719c4:
      uVar2 = 0;
      if (param_2 != 0 || lVar1 != 0) goto LAB_1004719dc;
      lVar1 = 0;
      param_2 = 0;
      uVar2 = 0;
    }
    else if (((uint)uVar3 & 0xff) != 1) {
      uVar2 = 2;
    }
    cVar5 = '\0';
    goto LAB_1004719dc;
  }
  if ((uVar3 & 0xff) == 0) {
    if (param_2 != 0 || lVar1 != 0) goto LAB_1004719c4;
LAB_1004719a0:
    _swift_bridgeObjectRelease(puVar4);
    uVar2 = 0;
    lVar1 = 0;
    param_2 = 1;
    puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else if (((uint)uVar3 & 0xff) != 1) {
    if (*(long *)(puVar4 + 0x10) != 0) {
      cVar5 = '\x01';
      uVar2 = 2;
      goto LAB_1004719dc;
    }
    goto LAB_1004719a0;
  }
  cVar5 = '\x01';
LAB_1004719dc:
  *param_1 = param_2;
  param_1[1] = lVar1;
  *(undefined1 *)(param_1 + 2) = uVar2;
  param_1[3] = (long)puVar4;
  *(char *)(param_1 + 4) = cVar5;
  return;
}

