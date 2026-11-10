// rea decompile_all
// name: FUN_100268924
// address: 0x100268924
// body: available
// range: 0x100268924-0x100268b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x000100268a74) */

undefined * FUN_100268924(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 *unaff_x20;
  long unaff_x21;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 local_97;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 uStack_88;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  
  puVar2 = &local_b0;
  puVar1 = (undefined8 *)unaff_x20[1];
  if (puVar1 == (undefined8 *)0x0) {
    FUN_100261940();
    puVar2 = (undefined8 *)&DAT_10071ece0;
    _swift_allocError(&DAT_10071ece0,puVar1,0,0);
    *puVar1 = 0;
    puVar3 = (undefined *)puVar2;
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar3,0,0);
    *(undefined8 *)(puVar3 + 0x58) = 0;
    *(undefined8 *)(puVar3 + 0x50) = 0;
    *(undefined8 *)(puVar3 + 0x68) = 0;
    *(undefined8 *)(puVar3 + 0x60) = 0;
    *(undefined8 *)(puVar3 + 0x70) = 0;
    uStack_90 = 0;
    uStack_8f = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_97 = 0;
    uStack_a0 = 0;
    *(undefined8 *)(puVar3 + 0x90) = 0;
    *(undefined8 *)(puVar3 + 0x88) = 0;
    *(undefined8 *)(puVar3 + 0x98) = 0;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined8 *)(puVar3 + 8) = 0;
    *(undefined8 *)(puVar3 + 0x20) = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 **)(puVar3 + 0x28) = puVar2;
    *(undefined8 *)(puVar3 + 0x38) = 0;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    *(undefined8 *)(puVar3 + 0x48) = 0;
    *(undefined8 *)(puVar3 + 0x40) = 0;
    *(undefined8 *)(puVar3 + 0x80) = 0;
    *(undefined8 *)(puVar3 + 0x78) = 0;
    FUN_100235f2c(&local_b0);
    _swift_willThrow();
  }
  else {
    uStack_a8 = unaff_x20[1];
    local_b0 = *unaff_x20;
    uStack_a0 = unaff_x20[2];
    uStack_98 = (undefined1)unaff_x20[3];
    uStack_8f = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x21);
    uStack_88 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x21) >> 0x38);
    local_97 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x19);
    uStack_90 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x19) >> 0x38);
    FUN_10026c308(auStack_78,param_1,&DAT_10071efd0,param_2,&PTR_PTR_10071eff8,param_3);
    if (unaff_x21 == 0) {
      puVar3 = auStack_78;
      FUN_10003655c(puVar3,local_60);
      uVar4 = (ulong)*(byte *)(unaff_x20 + 5);
      FUN_100262ba8();
      puVar2 = (undefined8 *)puVar3;
      FUN_10023da30();
      FUN_1000863a4(puVar3,uVar4);
      FUN_100009f08(auStack_78);
    }
  }
  return (undefined *)puVar2;
}

