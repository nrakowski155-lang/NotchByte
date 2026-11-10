// rea decompile_all
// name: FUN_100026424
// address: 0x100026424
// body: available
// range: 0x100026424-0x100026513 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100026424(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  lVar2 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar4 = *(ulong *)(lVar2 + 0x40);
  if ((*(uint *)(lVar2 + 0x50) & 0x1000f8) == 0 && (uVar4 & 0xfffffffffffffff8) + 0x48 < 0x19) {
    (**(code **)(lVar2 + 0x10))(param_1);
    *(undefined1 *)(uVar4 + (long)param_1) = *(undefined1 *)(uVar4 + (long)param_2);
    uVar3 = uVar4 + (long)param_1 & 0xfffffffffffffff8;
    uVar4 = uVar4 + (long)param_2 & 0xfffffffffffffff8;
    uVar5 = *(undefined8 *)(uVar4 + 0x10);
    *(undefined8 *)(uVar3 + 8) = *(undefined8 *)(uVar4 + 8);
    *(undefined8 *)(uVar3 + 0x10) = uVar5;
    *(undefined1 *)(uVar3 + 0x18) = *(undefined1 *)(uVar4 + 0x18);
    uVar5 = *(undefined8 *)(uVar4 + 0x20);
    *(undefined8 *)(uVar3 + 0x20) = uVar5;
    uVar6 = *(undefined8 *)(uVar4 + 0x28);
    *(undefined8 *)(uVar3 + 0x28) = uVar6;
    *(undefined1 *)(uVar3 + 0x30) = *(undefined1 *)(uVar4 + 0x30);
    *(undefined1 *)(uVar3 + 0x38) = *(undefined1 *)(uVar4 + 0x38);
    lVar2 = *(long *)(uVar4 + 0x40);
    *(long *)(uVar3 + 0x40) = lVar2;
    _swift_retain();
    _swift_retain(uVar5);
    _swift_retain(uVar6);
  }
  else {
    uVar1 = *(uint *)(lVar2 + 0x50) & 0xf8;
    lVar2 = *param_2;
    *param_1 = lVar2;
    param_1 = (long *)(lVar2 + ((ulong)(uVar1 + 0x17 & (uVar1 ^ 0xffffffff)) & 0x1f8));
  }
  _swift_retain(lVar2);
  return param_1;
}

