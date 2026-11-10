// rea decompile_all
// name: FUN_1003879f8
// address: 0x1003879f8
// body: available
// range: 0x1003879f8-0x100387f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

String FUN_1003879f8(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  String SVar6;
  
  uVar1 = param_1 & 0xffff;
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((param_1 >> 0xf & 1) != 0) {
    puVar3 = (undefined *)0x0;
    FUN_100334fe0(0,1,1,PTR___swiftEmptyArrayStorage_1007028e8);
    uVar2 = *(ulong *)(puVar3 + 0x10);
    puVar5 = puVar3;
    if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar2) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar3 + 0x18));
      FUN_100334fe0(puVar5,uVar2 + 1,1,puVar3);
    }
    *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x20) = 0xd000000000000010;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x28) = 0x80000001005bf4e0;
  }
  if ((uVar1 >> 0xe & 1) != 0) {
    puVar3 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar4 = puVar5;
    if (((ulong)puVar3 & 1) == 0) {
      puVar4 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)((long)puVar5 + 0x10) + 1,1,puVar5);
    }
    uVar2 = *(ulong *)(puVar4 + 0x10);
    puVar5 = puVar4;
    if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar2) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
      FUN_100334fe0(puVar5,uVar2 + 1,1,puVar4);
    }
    *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x20) = 0x64757065526e6f6e;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x28) = 0xee006e6f69746169;
  }
  if ((uVar1 >> 0xd & 1) != 0) {
    puVar3 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar4 = puVar5;
    if (((ulong)puVar3 & 1) == 0) {
      puVar4 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)((long)puVar5 + 0x10) + 1,1,puVar5);
    }
    uVar2 = *(ulong *)(puVar4 + 0x10);
    puVar5 = puVar4;
    if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar2) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
      FUN_100334fe0(puVar5,uVar2 + 1,1,puVar4);
    }
    *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x20) = 0x7069636e4579656b;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x28) = 0xef746e656d726568;
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    puVar3 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar4 = puVar5;
    if (((ulong)puVar3 & 1) == 0) {
      puVar4 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)((long)puVar5 + 0x10) + 1,1,puVar5);
    }
    uVar2 = *(ulong *)(puVar4 + 0x10);
    puVar5 = puVar4;
    if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar2) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
      FUN_100334fe0(puVar5,uVar2 + 1,1,puVar4);
    }
    *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x20) = 0xd000000000000010;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x28) = 0x80000001005bf4c0;
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    puVar3 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar4 = puVar5;
    if (((ulong)puVar3 & 1) == 0) {
      puVar4 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5);
    }
    uVar2 = *(ulong *)(puVar4 + 0x10);
    puVar5 = puVar4;
    if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar2) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
      FUN_100334fe0(puVar5,uVar2 + 1,1,puVar4);
    }
    *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x20) = 0x656572674179656b;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x28) = 0xec000000746e656d;
  }
  if ((uVar1 >> 10 & 1) != 0) {
    puVar3 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar4 = puVar5;
    if (((ulong)puVar3 & 1) == 0) {
      puVar4 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5);
    }
    uVar2 = *(ulong *)(puVar4 + 0x10);
    puVar5 = puVar4;
    if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar2) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
      FUN_100334fe0(puVar5,uVar2 + 1,1,puVar4);
    }
    *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x20) = 0x537472654379656b;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x28) = 0xeb000000006e6769;
  }
  if ((uVar1 >> 9 & 1) != 0) {
    puVar3 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar4 = puVar5;
    if (((ulong)puVar3 & 1) == 0) {
      puVar4 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5);
    }
    uVar2 = *(ulong *)(puVar4 + 0x10);
    puVar5 = puVar4;
    if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar2) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
      FUN_100334fe0(puVar5,uVar2 + 1,1,puVar4);
    }
    *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x20) = 0x6e6769534c5263;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x28) = 0xe700000000000000;
  }
  if ((uVar1 >> 8 & 1) != 0) {
    puVar3 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar4 = puVar5;
    if (((ulong)puVar3 & 1) == 0) {
      puVar4 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5);
    }
    uVar2 = *(ulong *)(puVar4 + 0x10);
    puVar5 = puVar4;
    if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar2) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
      FUN_100334fe0(puVar5,uVar2 + 1,1,puVar4);
    }
    *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x20) = 0x7265687069636e65;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x28) = 0xec000000796c6e4f;
  }
  if ((uVar1 >> 7 & 1) != 0) {
    puVar3 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar4 = puVar5;
    if (((ulong)puVar3 & 1) == 0) {
      puVar4 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5);
    }
    uVar2 = *(ulong *)(puVar4 + 0x10);
    puVar5 = puVar4;
    if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar2) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
      FUN_100334fe0(puVar5,uVar2 + 1,1,puVar4);
    }
    *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x20) = 0x7265687069636564;
    *(undefined8 *)(puVar5 + uVar2 * 0x10 + 0x28) = 0xec000000796c6e4f;
  }
  FUN_1001be828(&DAT_100773e58);
  FUN_1003885e0();
  SVar6.bridgeObject = (void *)0xe200000000000000;
  SVar6.str = (char *)0x202c;
  SVar6 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar6);
  _swift_bridgeObjectRelease(puVar5);
  return SVar6;
}

